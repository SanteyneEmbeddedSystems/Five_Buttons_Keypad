#ifndef NAVIGATION_KEYPAD_SENSOR_H
#define NAVIGATION_KEYPAD_SENSOR_H


/*============================================================================*/
/* Inclusions */
/*============================================================================*/
/* Attributes */
#include "E_Button_Id.h"


/* Required interfaces */
#include "Analog_Input_5.h"


/* Sent events */
#include "Any_Button_Pressed.h"
#include "Button_Pressed.h"


/*============================================================================*/
/* Component_Type */
/*============================================================================*/
typedef enum { KEYPAD_PRESSED, KEYPAD_RELEASED } E_Keypad_State;
typedef struct {
    E_Keypad_State Keypad_State;
    E_Button_Id Last_Button_Pressed;
} Navigation_Keypad_Sensor_Var;

typedef struct {
    
    Navigation_Keypad_Sensor_Var* Var_Attr;

    /* Required interfaces */
    const Analog_Input_5* Analog_Pin;

    /* Sent events */
    Button_Pressed Select_Button_Pressed;
    Button_Pressed Up_Button_Pressed;
    Button_Pressed Down_Button_Pressed;
    Button_Pressed Left_Button_Pressed;
    Button_Pressed Right_Button_Pressed;
    Any_Button_Pressed Any_Button_Pressed;

    /* Configuration_Parameters */
    const T_Pin_Voltage_5 No_Button_Threshold;
    const T_Pin_Voltage_5 Select_Button_Threshold;
    const T_Pin_Voltage_5 Left_Button_Threshold;
    const T_Pin_Voltage_5 Down_Button_Threshold;
    const T_Pin_Voltage_5 Up_Button_Threshold;
    
} Navigation_Keypad_Sensor;


/*============================================================================*/
/* Component_Operations */
/*============================================================================*/
void Navigation_Keypad__Cyclic( const Navigation_Keypad_Sensor* Me );


#endif