#include "My_Arduino_Pin.h"


/*============================================================================*/
/* Component_Prototype */
/*============================================================================*/
const Arduino_Analog_Input_Pin_5 Keypad_Pin = {
    /* Configuration_Parameter */
    /* uint8_t Arduino_Pin_Id */
    .Arduino_Pin_Id = ANALOG_PIN_0
};


/*============================================================================*/
/* Realized interfaces */
/*============================================================================*/
static void Keypad_Pin__Analogic_Pin__Get_Voltage( 
    T_Pin_Voltage_5* voltage )
{
    AAIP5__Analog_Pin__Get_Voltage(
        &Keypad_Pin,
        voltage );
}
const Analog_Input_5 Keypad_Pin__Analog_Pin =
{
    .Get_Voltage = Keypad_Pin__Analogic_Pin__Get_Voltage
};