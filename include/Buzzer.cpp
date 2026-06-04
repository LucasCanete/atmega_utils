#include <Buzzer.h>
#include <util/delay.h>
#include "BuzzerMelodies.h"

#define F_CPU 1000000UL


Buzzer::Buzzer(volatile uint8_t &_port, volatile uint8_t &_ddr, uint8_t _pin):port(_port),ddr(_ddr),pin(_pin){

}

void Buzzer::init(){
    //configure as output
  ddr |= (1<<pin);

  //configure timer 1 (16 bit)
  TCCR1A = (1 << COM1A0);   // toggle OC1A on compare match
  TCCR1B = (1 << WGM12);    // CTC mode

}

void Buzzer::playMario(){
//uint8_t len = sizeof(marioMelody)/sizeof(marioMelody[0]);
    size_t len = sizeof(marioTempo)/sizeof(marioTempo[0]);

    for(size_t i=0;i<len;i++){

        //if(buttonState_ref == ButtonState::State::PRESSED) break;

      uint16_t duration = 1000 / marioTempo[i];

      buzz(marioMelody[i]);

      for(uint16_t j=0;j<duration;j++){
          _delay_ms(1*1.1);
      }

      buzz(0);
      _delay_ms(20);


    }


}

void Buzzer::playPiratesOfTheCaribbean(){
  size_t len = sizeof(piratesTempo)/sizeof(piratesTempo[0]);

  for(size_t i=0;i<len;i++){

      //if(buttonState_ref == ButtonState::State::PRESSED) break;

    uint16_t duration = 1000 / piratesTempo[i];

    buzz(piratesMelody[i]);

    for(uint16_t j=0;j<duration;j++){
        _delay_ms(1*1.1);
    }

    buzz(0);
    _delay_ms(20);


  }

}

void Buzzer::playHarryPotter(){

  size_t len = sizeof(hpTempo)/sizeof(hpTempo[0]);

  for(size_t i=0;i<len;i++){

      //if(buttonState_ref == ButtonState::State::PRESSED) break;

    uint16_t duration = 1000 / hpTempo[i];

    buzz(hpMelody[i]);

    for(uint16_t j=0;j<duration;j++){
        _delay_ms(1*1.1);
    }

    buzz(0);
    _delay_ms(20);


  }

}

void Buzzer::playSuccess(){
  size_t len = sizeof(successTempo)/sizeof(successTempo[0]);

  for(size_t i=0;i<len;i++){

      //if(buttonState_ref == ButtonState::State::PRESSED) break;

    uint16_t duration = 1000 / successTempo[i];

    buzz(successMelody[i]);

    for(uint16_t j=0;j<duration;j++){
        _delay_ms(1*1.1);
    }

    buzz(0);
    _delay_ms(20);


  }

}

void Buzzer::playError(){
  size_t len = sizeof(errorTempo)/sizeof(errorTempo[0]);

  for(size_t i=0;i<len;i++){

      //if(buttonState_ref == ButtonState::State::PRESSED) break;

    uint16_t duration = 1000 / errorTempo[i];

    buzz(errorMelody[i]);

    for(uint16_t j=0;j<duration;j++){
        _delay_ms(1*1.1);
    }

    buzz(0);
    _delay_ms(20);


  }
}

void Buzzer::playWarning(){
  size_t len = sizeof(warningTempo)/sizeof(warningTempo[0]);

  for(size_t i=0;i<len;i++){

      //if(buttonState_ref == ButtonState::State::PRESSED) break;

    uint16_t duration = 1000 / warningTempo[i];

    buzz(warningMelody[i]);

    for(uint16_t j=0;j<duration;j++){
        _delay_ms(1*1.1);
    }

    buzz(0);
    _delay_ms(20);


  }
}



void Buzzer::buzz(uint16_t freq){

  // for the timer
  TCCR1B &= ~((1<<CS12)|(1<<CS11)|(1<<CS10)); //no clock source


  if(freq == 0){
      TCCR1A &= ~(1<<COM1A0) | (1<<COM1A1); //Normal port operation, OC1A/OC1B disconnected.
      port &= ~(1 << pin); //turn off port
      return;
  }

  //Toggle OC1A/OC1B on compare match
  TCCR1A |= (1<<COM1A0);
  TCCR1A &= ~(1<<COM1A1);

  uint16_t ocr = (F_CPU / (2UL * 8UL * freq)) - 1;

  OCR1A = ocr;
  TCNT1 = 0;                 // restart counter

  //TCCR1B |= (1 << CS11);     // prescaler 8

  TCCR1B = (TCCR1B & ~((1<<CS12)|(1<<CS11)|(1<<CS10))) | (1<<CS11);// prescaler 8
}
