extern "C" {
    #include "My_Keypad.h"
}


void setup()
{
    Serial.begin(9600);
    while (!Serial) {
    }
    Serial.println("Serial communication is ready");
}

void loop()
{
    static uint32_t last_time = 0;
    uint32_t current_time;
    
    current_time = micros();
    if( current_time - last_time >= 10000 )
    {
        last_time = current_time;
        Navigation_Keypad__Cyclic( &My_Keypad );
    }
}

/*============================================================================*/
/* Sent events */
/*============================================================================*/
void My_Keypad__Select_Button_Pressed( void )
{
    Serial.println("Select");
}
void My_Keypad__Up_Button_Pressed( void )
{
    Serial.println("Up");
}
void My_Keypad__Down_Button_Pressed( void )
{
    Serial.println("Down");
}
void My_Keypad__Left_Button_Pressed( void )
{
    Serial.println("Left");
}
void My_Keypad__Right_Button_Pressed( void )
{
    Serial.println("Right");
}
void My_Keypad__Any_Button_Pressed( E_Button_Id Pressed_Button )
{
    Serial.println("Any");
}