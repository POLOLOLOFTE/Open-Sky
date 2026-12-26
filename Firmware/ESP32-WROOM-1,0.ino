#include  "esp_adc/adc_continuous.h"

// the code works, kinda, remember that this is only a bridge to the pc, wher thee is the processing

#define SEND_TO_PC 1
#define PC_BAUD 2000000
#define SAMPLE_RATE 100000 // 100Khz
#define BUFFER_SIZE 8192 // 2kbyte
#define ADC_UNIT ADC_UNIT_1
#define ADC_CHANNEL ADC_CHANNEL_6 // gpio34
#define FRAME_SIZE 512 // 512byte

uint8_t adc_buf[FRAME_SIZE] __attribute__((aligned(4)));

uint8_t tx_buf[4 + FRAME_SIZE * 3 / 4];

uint8_t frame_seq = 0;

uint32_t ret_num = 0;

uint32_t total_byte = 0;

uint32_t last_log_ms = 0;

esp_err_t result1;

esp_err_t result0 = ESP_FAIL;

adc_continuous_handle_t adc_handle = NULL;

adc_continuous_handle_cfg_t adc_config = {
  .max_store_buf_size = BUFFER_SIZE,
  .conv_frame_size = FRAME_SIZE,
};

void sendToPC(uint32_t len) {                     //taken this from a reddit and modify it!
  const uint16_t *s = (const uint16_t *)adc_buf;
  uint32_t pairs = len / 4;
  if (pairs == 0) return;

  uint32_t j = 4;
  for (uint32_t i = 0; i < pairs * 2; i += 2) {
    uint16_t a = s[i + 1] & 0x0FFF;
    uint16_t b = s[i] & 0x0FFF;
    tx_buf[j++] = a & 0xFF;
    tx_buf[j++] = (a >> 8) | ((b & 0x0F) << 4);
    tx_buf[j++] = b >> 4;
  }

  tx_buf[0] = 0xA5;
  tx_buf[1] = 0x5A;
  tx_buf[2] = frame_seq++;
  tx_buf[3] = pairs;
  Serial.write(tx_buf, j);
}

void setup(){

  Serial.setTxBufferSize(4096);

  Serial.begin(SEND_TO_PC ? PC_BAUD : 115200);

  adc_digi_pattern_config_t adc_pattern[1] = {}; //i put this here because it was in the docs online
  adc_pattern[0].atten = ADC_ATTEN_DB_12;
  adc_pattern[0].channel = ADC_CHANNEL;
  adc_pattern[0].unit = ADC_UNIT_1;
  adc_pattern[0].bit_width = ADC_BITWIDTH_12;

  adc_continuous_config_t adc_digi_config = {
    .pattern_num = 1,
    .adc_pattern = adc_pattern, //i guess really smort
    .sample_freq_hz = SAMPLE_RATE,
    .conv_mode = ADC_CONV_SINGLE_UNIT_1,
    .format = ADC_DIGI_OUTPUT_FORMAT_TYPE1
  };

  result1 = adc_continuous_new_handle (         // starting the driver

    &adc_config,

    &adc_handle
  );
  if (result1 == ESP_OK) {
    Serial.println("Driver loaded sucessfully!");

    result0 = adc_continuous_config(adc_handle, &adc_digi_config);
    if (result0 == ESP_OK) {

      result0 = adc_continuous_start(adc_handle);     // starting the sampling

    }
  }
    else {
      Serial.println("Driver error: couldn't load the driver for ADC");
    }

  if (result0 == ESP_OK) {
    Serial.println("Sampling started succesfully!");
  }
    else{
      Serial.println("Sample error: couldn't start the sampling");
    }
}

void loop() {

  if (result0 != ESP_OK) return;

  esp_err_t ret = adc_continuous_read(adc_handle, adc_buf, FRAME_SIZE, &ret_num, 100);

  if (ret == ESP_OK && ret_num > 0) {

    total_byte += ret_num;

#if SEND_TO_PC
    sendToPC(ret_num); //pc part, done :)
#endif

  }

  uint32_t now = millis();
  if (now - last_log_ms >= 1000) {     //just sending that it is infact sampling bytes

    Serial.print("readed bytes:");

    Serial.println(total_byte);

    total_byte = 0;

    last_log_ms =now;
  }
}

#if !SEND_TO_PC // il testo rovinerebbe i dati binari
  uint32_t now = millis();
  if (now - last_log_ms >= 1000) {     //just sending that it is infact sampling bytes

    Serial.print("readed bytes:");

    Serial.println(total_byte);

    total_byte = 0;

    last_log_ms =now;
  }
#endif

