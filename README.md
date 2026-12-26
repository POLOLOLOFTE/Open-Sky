# Open-Sky

the project is structred around the NOAA-21 a satellite that goes around the world and it go frequentlly in europe,

> Note: the system without the parable can be used from preatty much all satellites from 20mhz up to 10ghz (it depends of what sith you buy)

## Schematic
<img width="1842" height="729" alt="schematic" src="https://github.com/user-attachments/assets/e3677822-4fb0-4e28-8ce1-b25ee4758039" />
it's preatty simple the antenna make a wave about 7.8ghz and itgoes straight to the mixer with all of theoise and other interferences from similar frequences

## Assembly
### Things that you will need
- All of the 3d parts for the antenna or at least the parable itself
- the 3d parts for the box (opsional)
- 2 bearing 30x40x20 i suggest for the skf ones
- wire for the antenna
- a drill (for cables)
- antenna's wires (expecially for the first it needs to be near 140ohm)
- an ESP32 wroom (if you wanna tu use the original firmware)
- [Singal mixer](https://it.aliexpress.com/item/1005007639332255.html?pdp_npi=6%40dis%21EUR%2116.69%2116.69%21%21%21119.30%21119.30%21%402140d36217952637294168649e0ce7%2112000041603656369%21affd%21%21%21%211%210%21&dp=CjwKCAiAlKrYBhBuEiwA4o3xo8cEGcihj_cxdjr1e5BleneJ3NeIBRYuyz39LzE6GSw2pnQdIKUlihoCIUIQAvD_BwE%7C0AAAAA_4-di__-Hg29w4vw7RC6mQVjq5gZ%7CCj4KCAiA8aTYBhBlEi4AIo2XIwWvgHeoAp4X4RCKxS-saNla62EIBofm9B1DBgRM2vJUYh2huT_D4y8JGgKQRA%7Cv1&cn=it_a&gad_source=1&aff_fcid=a158ee2e3df14faf83bf0844a7f8bcdf-1795895408117-07707-_onKPRpM&aff_fsk=_onKPRpM&aff_platform=api-new-product-query&sk=_onKPRpM&aff_trace_key=a158ee2e3df14faf83bf0844a7f8bcdf-1795895408117-07707-_onKPRpM&terminal_id=af11450ee5c3410f9b9dc35fc4b63d23&afSmartRedirect=y)
- [Sinth for making noise!](https://it.aliexpress.com/item/1005009965611188.html?src=google&src=google&albch=shopping&acnt=742-864-1166&isdl=y&slnk=&plac=&mtctp=&albbt=Google_7_shopping&aff_platform=google&aff_short_key=UneMJZVf&gclsrc=aw.ds&albagn=888888&ds_e_adid=&ds_e_matchtype=&ds_e_device=c&ds_e_network=x&ds_e_product_group_id=&ds_e_product_id=it1005009965611188&ds_e_product_merchant_id=5851818325&ds_e_product_country=IT&ds_e_product_language=it&ds_e_product_channel=online&ds_e_product_store_id=&ds_url_v=2&albcp=22642907402&albag=&isSmbAutoCall=false&needSmbHouyi=false&gad_source=1&gad_campaignid=22642915187&gclid=CjwKCAiAlKrYBhBuEiwA4o3xowgQjzAKA0mIozG090ALO5l5r58hyOnKUMlxeh1Dptd1tKO43bGD7BoCa84QAvD_BwE) (just kidding for lowering the frequences)
- more stuff like normal hardware like screws and stuff for fixing my errors, because it's untested

## Input and Output
there are two input: USB type c for the esp 32 that provvide power and the power for the sinth (it depends of what you choose)

and one output: that is the signal on the usb type-c (it's a wav file)

## Firmware
The Firmware is completally open source... but it's only for the ESP32 and you need another script or something on your pc that take the signal and makesita wav file from the serial port or if you want data you should convert it intothe file, like a png raw... the signal comes full of interferencess from other similar frequencess: so you have to cut them out in your script 

so basically it's a thing that can hear, but it cannot hear what you need in a right way

i will suggest using python for this script because it's easier

# gallery
