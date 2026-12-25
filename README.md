# Media Control Macropad
## This macro pad has 8 Keyboard switches and 5 clicking Rotary Encoders
It also has WS2812B LEDs that can display volume level and audio waveforms through Vial.

<img width="600"  alt="Screenshot 2026-12-16 001112" src="https://github.com/user-attachments/assets/81fed2b2-f61f-4ca3-980b-f0e8908d045d" />

Here is the case in CAD.

<img width="600" alt="Screenshot 2026-12-15 202220" src="https://github.com/user-attachments/assets/7425e320-642d-4346-ab1e-7d0ac7304c9c" />

And here is the PCB

<img width="600" alt="Screenshot 2026-12-14 195723" src="https://github.com/user-attachments/assets/71f95810-f7e4-4628-a3ad-26d4184abfdb" />

Here is the schematic for better view of the wiring. 

It uses SPI to comunicate with the LEDS through a 74AHCT125 and all other peripherals like the key switches and rotary encoder use standard digital IO.
The RP2420 in the Raspberry Pi Pico can run QMK and Vial for easy key remapping.
