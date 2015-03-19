#include "mbed.h"
#include "PCA9624.h"

PCA9624     led_cntlr( p28, p27, 0x3E );    //  SDA, SCL, Slave_address(option)
LedPwmOut   led0( led_cntlr, L0  );         //  Instance for LED0 pin
LedPwmOut   led1( led_cntlr, L1  );         //  Instance for LED1 pin
LedPwmOut   led2( led_cntlr, L2  );         //  Instance for LED2 pin

int main()
{
    while(1) {

        for ( float p = 1.0; p >= 0.0; p -= 0.01 ) {
            led0    = p;    //  Set LED0 output PWM dutycycle as 'p'
            wait( 0.01 );
        }

        for ( float p = 1.0; p >= 0.0; p -= 0.01 ) {
            led1    = p;    //  Set LED1 output PWM dutycycle as 'p'
            wait( 0.01 );
        }

        for ( float p = 1.0; p >= 0.0; p -= 0.01 ) {
            led2    = p;    //  Set LED2 output PWM dutycycle as 'p'
            wait( 0.01 );
        }
    }
}