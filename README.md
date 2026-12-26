# Open-Sky

the project is structred around the NOAA-21 a satellite that goes around the world and it go frequentlly in europe,

> Note: the system without the parable can be used from preatty much all satellites from 20mhz up to 10ghz (it depends of what sith you buy)

## Schematic
<img width="1842" height="729" alt="schematic" src="https://github.com/user-attachments/assets/e3677822-4fb0-4e28-8ce1-b25ee4758039" />
it's preatty simple the antenna make a wave about 7.8ghz and itgoes straight to the mixer with all of theoise and other interferences from similar frequences

## Antenna
i have planned this on a colloidal antenna with the width of the band of 38.5mm

and it's problly the best solution because it's cheap and it can hear a lot of things but you will need a grounded plate on the bottom of it or the external part of the parable and NOT on it

but you can use what you like... it just need to have a band width of 38.5mm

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
### How to assemble it
first 3d and cad stuff:
- assemble the opsional case for all of the eletronics (opsional)
- assemble the body of the parable with the parable (if you use the 3d printing one of this project)
> [Help?] You need to slide it in without the bearings and then put in the bearings. you can use a hammer for this, just be careful
- connect everything up like in my schematic and put the mixer, sinth and ESP32 in the box if you want
- wire up power, and usb-c
- install the firmware
- and you good to go!

## Input and Output
there are two input: USB type c for the esp 32 that provvide power and the power for the sinth (it depends of what you choose)

and one output: that is the signal on the usb type-c (it's a wav file)

## Firmware
The Firmware is completally open source... but it's only for the ESP32 and you need another script or something on your pc that take the signal and makesita wav file from the serial port or if you want data you should convert it intothe file, like a png raw... the signal comes full of interferencess from other similar frequencess: so you have to cut them out in your script 

so basically it's a thing that can hear, but it cannot hear what you need in a right way

i will suggest using python for this script because it's easier

# gallery
<img width="575" height="461" alt="Screenshot 2026-12-26 131033" src="https://github.com/user-attachments/assets/11c2790c-5edf-47ed-a9be-43f75c8eaa0d" />
<img width="401" height="487" alt="Screenshot 2026-12-26 131225" src="https://github.com/user-attachments/assets/a872a736-4115-450b-bdcc-8d81fe961870" />
<img width="359" height="534" alt="Screenshot 2026-12-26 131210" src="https://github.com/user-attachments/assets/d1efcf3c-acde-4315-a4cc-151ecc0e23a0" />
<img width="365" height="530" alt="Screenshot 2026-12-26 131204" src="https://github.com/user-attachments/assets/4ef1dae3-1f80-4b79-8734-6fe8d6293562" />
<img width="423" height="515" alt="Screenshot 2026-12-26 131104" src="https://github.com/user-attachments/assets/6d998ed2-ab71-461b-8465-ef79af40ebf2" />
<img width="695" height="487" alt="Screenshot 2026-12-26 131047" src="https://github.com/user-attachments/assets/bf620349-201a-4389-92fb-77e747ae9de7" />

<img width="734" height="650" alt="Screenshot 2026-12-26 132542" src="https://github.com/user-attachments/assets/8f7e2dae-e035-45fd-8bde-ded533a40c16" />
<img width="738" height="399" alt="Screenshot 2026-12-26 132552" src="https://github.com/user-attachments/assets/0618b1c8-f0a6-486b-818c-f0144e0e2370" />
<img width="788" height="762" alt="Screenshot 2026-12-26 132603" src="https://github.com/user-attachments/assets/6d575d46-b779-4c49-8891-68d030821098" />
<img width="631" height="281" alt="Screenshot 2026-12-26 132615" src="https://github.com/user-attachments/assets/dcb7661b-be18-482c-98c7-2126f35584e0" />
<img width="752" height="815" alt="Screenshot 2026-12-26 132625" src="https://github.com/user-attachments/assets/0e47fb3d-2dab-44e7-8f7c-bdcb4a44421b" />





# **UNTESTED**
**The code is UNTESTED and it's a work in progress so i will continue this project in the future buti got so many ideas that i need to pause it... in the future i might make a python script to use it along side the ESP32.**
**And the clerances of the antenna are mabey wrong or it doesn't work like a parable so thake this project as a work in progress more than the final product**
