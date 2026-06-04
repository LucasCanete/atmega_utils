/*
 4 digits Seven Segment display
 July 2025
 Lucas Canete
*/



#ifndef ROTARYENCODER_H
#define ROTARYENCODER_H


#include <stdint.h>
#include <avr/io.h>


enum class Direction {
    CLOCKWISE, //default value 0
	COUNTERCLOCKWISE, //default value 1
	NONE
};


// typedef enum {
// 	CLOCKWISE, //default value 0
// 	COUNTERCLOCKWISE, //default value 1
// 	NONE
// } rotary_direction_t;

class RotaryEncoder{
    public:
      RotaryEncoder(
          volatile uint8_t *buttonDirectionReg, volatile uint8_t *buttonPinReg, uint8_t buttonPin,
          volatile uint8_t *dataDirectionReg, volatile uint8_t *dataPinReg, uint8_t dataPin,
          volatile uint8_t *clockDirectionReg, volatile uint8_t *clockPinReg,uint8_t clockPin);

      void init();
      Direction getDirection();
      uint8_t readButton() const;

    private:
      uint8_t currentclkstate;
      uint8_t lastclkstate = 1;

      volatile uint8_t *buttonDirectionReg_;
      uint8_t buttonPin_;
      volatile uint8_t *buttonPinReg_;

      volatile uint8_t *dataDirectionReg_;
      uint8_t dataPin_;
      volatile  uint8_t *dataPinReg_;

      volatile uint8_t *clockDirectionReg_;
      uint8_t clockPin_;
      volatile uint8_t *clockPinReg_;

};

#endif
