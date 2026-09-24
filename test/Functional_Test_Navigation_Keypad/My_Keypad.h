#ifndef MY_KEYPAD_H
#define MY_KEYPAD_H

#include "Navigation_Keypad_Sensor.h"


/*============================================================================*/
/* Component_Prototype */
/*============================================================================*/
extern const Navigation_Keypad_Sensor My_Keypad;


/*============================================================================*/
/* Sent events */
/*============================================================================*/
void My_Keypad__Select_Button_Pressed( void );
void My_Keypad__Up_Button_Pressed( void );
void My_Keypad__Down_Button_Pressed( void );
void My_Keypad__Left_Button_Pressed( void );
void My_Keypad__Right_Button_Pressed( void );
void My_Keypad__Any_Button_Pressed( E_Button_Id Pressed_Button );

#endif