/*

 Lucas Canete - September 2024
 */



//define here your test type
/*
TEST_ROTARY
TEST_BUZZER

*/
#define TEST_ROTARY //<--here


#include <avr/io.h>
#include <util/delay.h>


#ifdef TEST_BUZZER
    #include <Buzzer.h>
    Buzzer buzzer(PORTB,DDRB,PB1);
#endif

#ifdef TEST_ROTARY
    #include <USART.h>
    #include <RotaryEncoder.h>
    //Rotary module KY-040 (all pins have pullup resistors)
    RotaryEncoder click(&DDRD,&PIND,PD2,   //button Pin
                        &DDRD,&PIND,PD4,   //data Pin
                        &DDRD,&PIND,PD3);  //clock Pin

#endif


int main(){
    #ifdef TEST_BUZZER
        buzzer.init();

        buzzer.playMario();

        _delay_ms(3'000);

        buzzer.playPiratesOfTheCaribbean();

        _delay_ms(3'000);

        buzzer.playHarryPotter();

        _delay_ms(3'000);

        buzzer.playSuccess();
        _delay_ms(1'000);
        buzzer.playError();
        _delay_ms(1'000);
        buzzer.playWarning();
    #endif

    #ifdef TEST_ROTARY
        initUSART(); //for debugging
        printStringln("Hello World!");
        click.init();

    #endif

    while(1){
        #ifdef TEST_ROTARY

            Direction dir = click.getDirection();
            if(dir == Direction::CLOCKWISE){
                printString("Direction:     ");
                printStringln("clockwise");

            }
            else if(dir == Direction::COUNTERCLOCKWISE){
                printString("Direction:     ");
                printStringln("counter clockwise");
              
            }

            uint8_t btn = click.readButton();

            if (!btn)
                printStringln("Pressed!");

        #endif

    }
}
