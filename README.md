# minim7🎵

a cute multi-purpose keypad, for rhythm games!

* maintainer: [shea](https://github.com/sheataru)
* hardware: custom PCB, adafruit KB2040

the minim7 is a multi-purpose 7 key keypad for rhythm games. i put the keys in a 4 + 3 arrangement, in order to make the keypad suitable for use with osu!std and vsrgs up to 7 keys. i designed it as part of hack club's fabricate program!

![](https://fabricate.hackclub-assets.com/f9cc6dd697d95bdbcb350a494d7ddc32c8bb591ba4c99c939d36476f11bc0515/image-png/b9391138-7044-4073-bf25-582fa0a1313e.PNG)

## flashing the firmware
**DO NOT ASSEMBLE THE CASE BEFORE DOING THIS STEP!!!**


the minim7 uses QMK, meaning it is very easy to flash and change the boards firmware. in order to flash the default firmware, [download the default firmware in the form of a .uf2 file.](https://github.com/sheataru/minim7/tree/main/qmk_firmware)

next, enter the bootloader by holding the BOOTSEL button on the kb2040 (or, if you have already installed the default firmware, hold the bottom 3 keys) while plugging in the usb cable. wait for the os to detect your device, and simply drag and drop the file onto the board.

and then, youre done! assemble the case, and play games to your hearts contempt on your brand new minim7!

![](https://fabricate.hackclub-assets.com/6809ded3fdbe05d78876394cd31550b761b66e561c095ca128440829d8ed32c1/image-png/fe6333e2-c2f5-44cf-ac53-5a3940c60f9b.PNG)

## making custom firmware
if you are unhappy with the minim7's default firmware, you can write your own.

1. **set up QMK:** follow the [QMK newbs guide](https://qmk.fm) to install QMK on your pc.

2.  **grab the keyboard files:** copy the `qmk_firmware/keyboards/minim7` folder from this repo into your local `qmk_firmware/keyboards/` folder.

3.  **make your own keymap:** run this in your terminal to create a new keymap folder: ```qmk new-keymap -kb minim7 -km <your_name> ```

4. **change the keys:** open `qmk_firmware/keyboards/minim7/keymaps/<your_name>/keymap.c` and swap the 7 keycodes inside `LAYOUT(...)` to whatever you want (see the [QMK keycodes list](https://qmk.fm) for valid names): ```c const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = { [0] = LAYOUT( KC_A, KC_S, KC_D, KC_F, // top 4 keys KC_Z, KC_X, KC_C // bottom 3 keys ) }; ```

5.  **compile it:** run `qmk compile -kb minim7 -km <your_name>` in your terminal. it will spit out a brand new `.uf2` file in your `qmk_firmware` folder that you can flash using the exact same drag-and-drop steps above!

[![view pCB on kicanvas](https://hack.club/pcb-badge)](https://kicanvas.org/?repo=https://github.com/sheataru/minim7/tree/main/pcb)
![](https://fabricate.hackclub-assets.com/4691519489c7752eb289572e08ff5d265edccd36c1f54b8779cd28e42e153b23/image-png/bde1323d-d706-461f-8505-54d073911818.PNG)
