# Five_Buttons_Keypad

This repository defines a package gathering software elements allowing to manage
a five buttons keypad shield.

## Content

The Five_Buttons_Keypad package gathers :
* Data_Types :
  * E_Button_Id
* Events :
  * Any_Button_Pressed
* Component_Types :
  * Five_Buttons_Keypad_Sensor
  
## Overview

![Five_Buttons_Keypad_Sensor overview](doc/Five_Buttons_Keypad_Sensor.svg)

## Dependencies

![Five_Buttons_Keypad dependencies](doc/dependencies.svg)

* Hardware_IO_Interfaces : https://github.com/SanteyneEmbeddedSystems/Hardware_IO_Interfaces/releases/tag/v2.0.0
* Button_Events : https://github.com/SanteyneEmbeddedSystems/Button_Events/releases/tag/v1.0.0

## Use

The 5 configuration parameters (No_Button_Threshold, Select_Button_Threshold,
Left_Button_Threshold, Down_Button_Threshold, Up_Button_Threshold) shall be
tuned according to the voltage divider of the keyboard.

### With the Arduino IDE

This repository shall be clone within the _libraries_ folder of the _Arduino
sketchbook folder_.