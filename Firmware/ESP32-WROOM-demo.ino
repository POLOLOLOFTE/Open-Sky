#include  "esp_adc/adc_continuous.h"

#define SAMPLE_RATE 100000 // 100Khz
#define BUFFER_SIZE 2048 // 2kbyte
#define ADC_UNIT ADC_UNIT_1
#define ADC_CHANNEL ADC_CHANNEL_6 // gpio34
#define FRAME_SIZE 512 // 512byte

uint8_t adc_buf[FRAMESIZE]

unit32_t ret_num = 0;

unit32_t total_byte = 0;

unit32_t last_log_ms = 0;

esp_err_t result1;

esp_err_t result0;

adc_continuous_handle_t adc_handle = NULL;

// i don't really know how this adc_continus handle cfg
// but if it work it works not going to complain

adc_continuous_handle_cfg_t adc_config = {
  .max_store_buf_size = BUFFER_SIZE,
  .conv_frame_size = FRAME_SIZE,
};

void setup(){

  Serial.begin(115200);

  result1 = adc_continuous_new_handle (// starting the driver

    &adc_config,

    &adc_handle
  );
  if (result1 == ESP_OK) {
    Serial.println("Driver loaded sucessfully!");

    result0 = adc_continuous_start(adc_handle);// starting the sampling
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

  if (adc_handle == NULL) return;

  esp_err_t ret = adc_continuous_read(adc_handle, adc_buf, FRAME_SIZE, &ret_num, 100)

  if (ret == ESP_OK && ret_num > 0) {
    total_byte += ret_num;

    //pc part ngl but not going to do it :)

  }

  unit32_t now = millis();
  if (now - last_log_ms >= 1000) { //just sending that it is infact sampling bytes

    Serial.print("readed bytes:");

    Serial.println(total_byte);

    total_byte = 0;

    last_log_ms =now;
  }
}
