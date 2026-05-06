#ifndef BUZZER_H
#define BUZZER_H

#define F_CPU 1000000UL

#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>
#include <stdlib.h>

//uses Timer 1 (16bit)
class Buzzer {
    //constructor
    public:
        Buzzer(volatile uint8_t &_port, volatile uint8_t &_ddr, uint8_t _pin);

        //initializer
        void init();

        void playMario();

        void playPiratesOfTheCaribbean();

        void playHarryPotter();

        void playSuccess();

        void playError();

        void playWarning();

        void playMelody();
    
    private:
        void buzz(uint16_t freq);
        volatile uint8_t &port;
        volatile uint8_t &ddr;
        uint8_t pin;
    
};

#endif
