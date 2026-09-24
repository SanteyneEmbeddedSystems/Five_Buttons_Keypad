#include "My_Keypad.h"

/* Required Component_Prototypes */
#include "My_Arduino_Pin.h"


/*============================================================================*/
/* Component_Prototype */
/*============================================================================*/
Navigation_Keypad_Sensor_Var My_Keypad_Var ={
    .Keypad_State = KEYPAD_RELEASED,
    .Last_Button_Pressed = NO_BUTTON
};

const Navigation_Keypad_Sensor My_Keypad = {
    
    .Var_Attr = &My_Keypad_Var,
    
    /* Required interfaces */
    .Analog_Pin = &Keypad_Pin__Analog_Pin,

    /* Sent events */
    .Select_Button_Pressed = My_Keypad__Select_Button_Pressed,
    .Up_Button_Pressed = My_Keypad__Up_Button_Pressed,
    .Down_Button_Pressed = My_Keypad__Down_Button_Pressed,
    .Left_Button_Pressed = My_Keypad__Left_Button_Pressed,
    .Right_Button_Pressed = My_Keypad__Right_Button_Pressed,
    .Any_Button_Pressed = My_Keypad__Any_Button_Pressed,

    /* Configuration_Parameters */
    .No_Button_Threshold = 1000,
    .Select_Button_Threshold = 650,
    .Left_Button_Threshold = 450,
    .Down_Button_Threshold = 250,
    .Up_Button_Threshold = 50
};
