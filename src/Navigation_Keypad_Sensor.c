#include "Navigation_Keypad_Sensor.h"


/*============================================================================*/
/* Component_Operations */
/*============================================================================*/
void Navigation_Keypad__Cyclic( const Navigation_Keypad_Sensor* Me )
{
    T_Pin_Voltage_5 pin_voltage = 0;
    E_Button_Id current_button_pressed = NO_BUTTON;
    

    /* Get the curent pressed button */
    Me->Analog_Pin->Get_Voltage( &pin_voltage );

    if( pin_voltage > Me->No_Button_Threshold )
    {
        current_button_pressed = NO_BUTTON;
    }
    else if(    pin_voltage <= Me->No_Button_Threshold 
             && pin_voltage >  Me->Select_Button_Threshold )
    {
        current_button_pressed = SELECT_BUTTON;
    }
    else if(    pin_voltage <= Me->Select_Button_Threshold
             && pin_voltage >  Me->Left_Button_Threshold )
    {
        current_button_pressed = LEFT_BUTTON;
    }
    else if(    pin_voltage <= Me->Left_Button_Threshold 
             && pin_voltage >  Me->Down_Button_Threshold )
    {
        current_button_pressed = DOWN_BUTTON;
    }
    else if(    pin_voltage <= Me->Down_Button_Threshold
             && pin_voltage >  Me->Up_Button_Threshold )
    {
        current_button_pressed = UP_BUTTON;
    }
    else if( pin_voltage <= Me->Up_Button_Threshold )
    {
        current_button_pressed = RIGHT_BUTTON;
    }

    if( Me->Var_Attr->Keypad_State == KEYPAD_RELEASED )
    {
        if( current_button_pressed != NO_BUTTON )
        {
            if( Me->Var_Attr->Last_Button_Pressed == current_button_pressed )
            {
                switch( current_button_pressed )
                {
                    case SELECT_BUTTON :
                        Me->Select_Button_Pressed();
                        break;
                    case UP_BUTTON :
                        Me->Up_Button_Pressed();
                        break;
                    case DOWN_BUTTON :
                        Me->Down_Button_Pressed();
                        break;
                    case LEFT_BUTTON :
                        Me->Left_Button_Pressed();
                        break;
                    case RIGHT_BUTTON :
                        Me->Right_Button_Pressed();
                        break;
                    default :
                        break;
                }
                Me->Any_Button_Pressed( current_button_pressed );
  
                Me->Var_Attr->Keypad_State = KEYPAD_PRESSED;
            }
        }
        else
        { /* current_button_pressed == NO_BUTTON */
            /* keypad remains in KEYPAD_RELEASED state */
        }
    }
    else
    { /* Keypad_State = PRESSED */
        if(    Me->Var_Attr->Last_Button_Pressed == NO_BUTTON 
            && current_button_pressed == NO_BUTTON )
        {
            Me->Var_Attr->Keypad_State = KEYPAD_RELEASED;
        }
    }
    Me->Var_Attr->Last_Button_Pressed = current_button_pressed;
}