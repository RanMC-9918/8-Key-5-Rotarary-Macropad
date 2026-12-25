---
title: "8 key 5 rotary Macropad"
github: "https://github.com/RanMC-9918/8-Key-5-Rotarary-Macropad/tree/main"
description: "Macropad to easily control media playback."
created_at: "2026-12-13"
total_time: "22h 42m"
---

# December 14, 2026: Finalized parts and found all footprints & symbols
<!-- fabricate:entry 6325 -->

I used the guide to choose the Raspberry Pi Pico because it also works with the QMK firmware that is in the second part of the guide. I found all parts on Amazon.

Here are all of the symbols:
![](https://fabricate.hackclub-assets.com/71cff8a82afb13f7e692c0f27b38a77c8174ca043815c9b6a39018d35785c2f1/image-png/image.png)

I found most of them online or in default Kicad but I had to make the USBC symbol and footprint myself. 

![](https://fabricate.hackclub-assets.com/4308f5463a7bb5f45f5b9f10c32a7fa6b6f546e9bac1691fb7af6f36512a4898/image-png/image.png)
It was my second or third time making a footprint but it went very smoothly I feel like I know how it works now.

Next up is wiring the schematic and routing.

**Total time spent: 5h 30m**

# December 14, 2026 (entry 2): Finished wiring the schematic
<!-- fabricate:entry 6336 -->

I finished connecting up all the components that I choose out in the last devlog. I ran ERC and fixed  up the LEDs being wired wrong. Then I imported to the PCB page and fixed up wrong footprint labels until finally the skematic is converted into the PCB and is ready for routing.
![](https://fabricate.hackclub-assets.com/fc2524e00d0c5605385856b0d681f69dd30fd4772aee2a41173f493d92abc2d0/image-png/image.png)


![](https://fabricate.hackclub-assets.com/16a60f73bfaa9c2be57267cc61af37f88ef7e5b3135378f5636397d4572d939e/image-png/image.png)

**Total time spent: 3h**

# December 15, 2026: Finished routing the pcb
<!-- fabricate:entry 6458 -->

![](https://fabricate.hackclub-assets.com/e9f8c2064c43811fa9589a3d4c38d85d2049ede9960c12c855152373db7d6943/image-png/image.png)
Routing looks really ugly but it passes DRC.
I also exported the pcb 3d model so I can use it while designing the case. 
I used the aligning tools in Kicad for the first time. I helped a lot with making sure the keys were the same distance from each other or else it would look really weird.
![](https://fabricate.hackclub-assets.com/1a7a78d881f14b938fffdbc877327d55302ca7fb033196ae8b2625c5da5f8591/image-png/image.png)

**Total time spent: 4h 12m**

# December 16, 2026: Finishing the Case CAD
<!-- fabricate:entry 6472 -->

![](https://fabricate.hackclub-assets.com/fb5dbd502ead68771dfae82bc5c4aa9b5e06088adda763c1817ace497aff6873/image-png/image.png)
I finished designing the case. The big empty area at the top has holes that are only covered by 0.4mm of PLA to hopefully diffuse LEDS that will go under there. It has a 5deg tilt for ergonomics and so i have space to put the capacitors on the other side of the board.

**Total time spent: 3h**

# December 24, 2026: Fixed CAD problems and BOM
<!-- fabricate:entry 7728 -->

![](https://fabricate.hackclub-assets.com/e405d00989d3f249e5ff17b172b7bd6d674968b7b18f16d032cef7c3a626b6d8/image-png/image.png)

Added a USB port hole.
Flipped the capacitors and Raspberry Pi to give them more room to fit. 
Added magnets to fix the plates together.
Remade backplate with 10deg tilt.

Found some parts that were cheaper on Aliexpress than on Mouser Digikey or Amazon.

**Total time spent: 7h**
