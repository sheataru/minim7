---
title: "minim7"
github: "https://github.com/sheataru/minim7"
description: "a cute multi-purpose keypad, for rhythm games!"
created_at: "2026-12-12"
total_time: "12h 18m"
---

# December 12, 2026: started the project, made v0.1 of the pcb and case
<!-- fabricate:entry 6109 -->

![](https://fabricate.hackclub-assets.com/3d34041183065afc101078f3142d5ad5c22984cfb8f0e1ce5f9e6f7ada64dbb1/image-png/minim7%20logo.png)
_a fun logo i made for the project_

i started today off by brainstorming the actual layout of the keypad. i wanted it to be multi purpose, meaning it would be nice to use for multiple rhythm games. my main target were osu!std and VSRGs of multiple key counts. what i ended up with was... the iidx layout without the turntable.
![](https://fabricate.hackclub-assets.com/ec3a7f11c45a755e8a21993d63f542fbd9446b1e50408e47997635da417e2467/image-png/image.png)
_a paint diagram of the key layout_
this layout allowed for gameplay of 5 whole different game modes!!
at some point i wanted to add functionality for even more gamemodes like adding knobs for sdvx or adding a turntable for the aforementioned iidx, but i thought those wouldnt harmonize well with the design, if thaat makes sense.
having figured out what i actually wanted the keypad to look like, i took to designing the pcb. i had designed pcbs for keyboards in the past, so this was nothing new to me. the most difficult part of this was by far the placement of the kb2040. i wanted to keep the size of the keypad as small as possible, avoiding having a forehead so to speak. what i settled on was shoving it on the back of the pcb and awkwardly squeezing it between a switch :pensive:
![](https://fabricate.hackclub-assets.com/cc89b1b3452fd2c980db4193230d99ebcde281c9ab5cb6f6c8f694ac4d8aa479/image-png/image.png)
_the worst thing you have ever seen_
this will probably not work, and i am fully prepared to have to move this. you might ask: "why not just move it then idiot"

**because im stubborn**

the slimmest chance of this actually working is fuelling me to keep it this way. in fact, i even designed the whole case around this orientation, so until it is proven to me that this will definitely not work, it will stay this way.
![](https://fabricate.hackclub-assets.com/7c0a158912607ac0a84c5a760246ebf850b9926f6d71220ed4da37e4ddaf9d81/image-png/image.png)
_full view of this mess_

moving on to the case, this was very painless to make. i based the design off of the sayodevice o3c's case
![](https://fabricate.hackclub-assets.com/2c565e029b056defe928914d1e6a207516958ef39020ae117066348a3156d50c/image-png/image.png)
_can you tell? lol_

the case itself is very simple, its made up off 8 standoffs, 2 metal plates and a plastic housing the sorrounds the pcb. i went with this design because it is tried and tested. i have abused the hell out of my o3c, and it has survived to this day.

and thats it! thank you for reading, im very excited to continue this project ^^

**Total time spent: 5h**

# December 13, 2026: silkscreen!! + firmware and documentation
<!-- fabricate:entry 6167 -->

![](https://fabricate.hackclub-assets.com/2eba3d90276b2d6e5e7039a66a2e8ceeaeb2358a9e676a39ca4f23bb5f8dca6a/image-png/minim7%20logo%20white.png)
_i made the logo less ugly on the background!_

this project has been all ive been thinking about for the last 14 hours, so when i got out of bed at a crisp 2pm i was very excited to continue working on it.

i started off by cleaning up the silkscreen of the pcb, and i added the minim7's logo and the logo for awesome industries.

![](https://fabricate.hackclub-assets.com/4936571111d6a34378ad698c197ffd850ab6ec85cee390424a58ddeee224c969/image-png/image.png)
_the pcb's brand new silkscreen_

then came the most dreaded part of this whole project for me...
**the firmware**
i **hate** qmk with my whole entire being. every decision i make in life tries to avoid qmk usage, but today, i had to pull up my sleeves and just do it. the process wasnt as bad as i make it out to be, i just followed the qmk newb guide and changed the pins and the layout to my own.

![](https://fabricate.hackclub-assets.com/8773f943836c3a026bd25fa2dc1cbe5f955c7902fdfa52540836a77303336f03/image-png/image.png)
_the minim7's keyboard.json_

![](https://fabricate.hackclub-assets.com/e23d5f01087c2a66aba069cfe138acad2e44f36e5dccc4725cef43a238944a81/image-png/image.png)

_the minim7's keymap.c_

i then compiled it into a .uf2 file since im using a kb2040, and it was time to write the docs.
i started out by uploading all the qmk files to github, and then i simply documented the process of flashing the default firmware, changing the firmware, etc.
![](https://fabricate.hackclub-assets.com/accda801e46862ef36a2cc119a214962b8432e505ecd68ad556d92a2d71912aa/image-png/image.png)
_the minim7's readme.md_

i also separated the different parts of the case and uploaded them to the github, along with the pcb.
and thats all i did! i also checked the jlc cnc quote, and it came out to 150 dollars :imsofuckingscared:
lets hope thats not an issue later!

**Total time spent: 2h 48m**

# December 14, 2026: case design fix + sanity check + renders!!!! and BOM
<!-- fabricate:entry 6291 -->

![](https://fabricate.hackclub-assets.com/4691519489c7752eb289572e08ff5d265edccd36c1f54b8779cd28e42e153b23/image-png/bde1323d-d706-461f-8505-54d073911818.PNG)
_awesome freaking render!!!_
very productive day today! i fixed a big flaw with the case, which is that i didnt account for cable housings when making the hole for the part. this fix was very easy, i simply just... made a big hole in the enclosure, turned out looking good, and i also updated the github files ofc ^^

![](https://fabricate.hackclub-assets.com/6809ded3fdbe05d78876394cd31550b761b66e561c095ca128440829d8ed32c1/image-png/fe6333e2-c2f5-44cf-ac53-5a3940c60f9b.PNG)
_another awesome render, showcasing the new hole_

i also sent a message into the slack asking for the pcb to be sanity checked. shoutout yassin for pointing out some really silly mistakes:
- my copper fills werent connected to anything (how did i overlook this???)
- there were hella isolated fills
- my traces sucked
these were all easy fixes luckily. i grounded the fills, connected the front and back layer with some stitching vias, and cleaned up my traces

![](https://fabricate.hackclub-assets.com/b6e6c0f9509870f99ae7ed77840dc2897682096c0b00256f541282789183eae6/image-png/image.png)
_the pcb, slightly better this time_
ofc, i updated all the github files with the changes. i also took on making a BOM, and the price fell within the tier 4 budget!

![](https://fabricate.hackclub-assets.com/20181a5d65f204464d87fd92693196fcec52c6bdaf6e8e5cc47cd65c0b091876/image-png/image.png)
i also made the readme.md a bit prettier, adding my new renders, and also including the story behind the keypad.

![](https://fabricate.hackclub-assets.com/ce50420eed6b698b516c8eb946caa7322d167386c2d02640aa8ff9f3b5459572/image-png/image.png)
_the readme.md opening section_

great day today! hopefully my account gets id verified soon and i can submit the keypad for review!

![](https://fabricate.hackclub-assets.com/f9cc6dd697d95bdbcb350a494d7ddc32c8bb591ba4c99c939d36476f11bc0515/image-png/b9391138-7044-4073-bf25-582fa0a1313e.PNG)
_yet another awesome render!!!_

**Total time spent: 2h 30m**

# December 15, 2026: update pcb with a new mcu + fixes + updated firmware!
<!-- fabricate:entry 6441 -->

my submission was returned to me and it went better than i thought honestly! turns out i need to move (or change) the mcu, who couldve guessed :clueless:
the full list of suggestions was as follows:
- try printing legion by hack club instead of jlc3dp to cut down on costs
- add proper entries for shipping cost in BOM
- strong suggestion to either move kb2040 or change to xiao rp2040
- use thicker traces (around .3mm)
- add more stitching vias
![](https://fabricate.hackclub-assets.com/74c463e0ef6aef83e72557fab92442840ccd1c30105d1bd769ef99304e335361/image-png/image.png)
_the scary list_

i started off with the pcb. i ended up changing to an rp2040 instead of moving the kb2040 in order to avoid adjustments to the case. this was rather painless, took me about an hour to replace the board and redo all the traces. speaking of traces, i changed the thickness to .3mm as was suggested.

![](https://fabricate.hackclub-assets.com/f8a0bf4f9a4a653a0af8ac1ec498fc1bd0234da446f3e31c56d89f9c92556f1a/image-png/image.png)
_the new schematic!_
![](https://fabricate.hackclub-assets.com/4a4def3009431c60778f9c0add18cde6d157d9142d8515a21db403d2667614e1/image-png/image.png)
_the new pcb!_

one slight flaw is clearance with the pins. with standard headers, it should be enough, but i can always snip the pins a small bit if there are clearance issues.
this change also means i needed to update the firmware, which didnt take long at all since the rp2040 and kb2040 are really similiar.

![](https://fabricate.hackclub-assets.com/ca904cafb82da2c4c1cc690a3871b88380438b53e2219aa5c536a13a81c1623b/image-png/image.png)
_the updated keyboard.json_

naturally all of these changes were also published to the github repo for the project ^^
i also updated the bom including details about shipping prices. as for 3d printing, i am familiar enough with the irish mailing system to know that shipping alone will cost more from a printing legion request than the entire print + shipping would from jlc3dp. i am also planning on printing the cases enclosure with transparent 8001 resin, which i am not sure will be available.

hope this gets approved this time round ^^

**Total time spent: 2h**
