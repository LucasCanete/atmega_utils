/*

 Lucas Canete - September 2024
 */
#include <Buzzer.h>
#include <avr/io.h>
#include <util/delay.h>

Buzzer buzzer(PORTB,DDRB,PB1);

int main(){

    buzzer.init();

    //buzzer.playMario();

    //_delay_ms(3'000);

    //buzzer.playPiratesOfTheCaribbean();

    //_delay_ms(3'000);

    //buzzer.playHarryPotter();
    buzzer.playSuccess();
    _delay_ms(1'000);
    buzzer.playError();
    _delay_ms(1'000);
    buzzer.playWarning();

    while(1){
        
        
    }
}