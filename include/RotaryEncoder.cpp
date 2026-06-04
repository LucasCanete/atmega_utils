#include "RotaryEncoder.h"



RotaryEncoder::RotaryEncoder(
    volatile uint8_t *buttonDirectionReg,volatile uint8_t *buttonPinReg, uint8_t buttonPin,
    volatile uint8_t *dataDirectionReg, volatile uint8_t *dataPinReg, uint8_t dataPin,
    volatile uint8_t *clockDirectionReg, volatile uint8_t *clockPinReg, uint8_t clockPin):
    buttonDirectionReg_(buttonDirectionReg),buttonPinReg_(buttonPinReg) ,buttonPin_(buttonPin),
    dataDirectionReg_(dataDirectionReg),dataPinReg_(dataPinReg) ,dataPin_(dataPin),
    clockDirectionReg_(clockDirectionReg),clockPinReg_(clockPinReg) ,clockPin_(clockPin){

}


void RotaryEncoder::init(){

  //button, dt and clk as inputs
  *buttonDirectionReg_ &= ~(1 << buttonPin_);
  *dataDirectionReg_ &= ~(1 << dataPin_);
  *clockDirectionReg_ &= ~(1 << clockPin_);

}

//Rising EDGE
Direction RotaryEncoder::getDirection() {
  currentclkstate =  *clockPinReg_ & (1 << clockPin_) ? 1:0;

  Direction direction = Direction::NONE;
  //Direction direction = NONE;

  if (currentclkstate != lastclkstate && currentclkstate==0){

    uint8_t DT_State = *dataPinReg_ & (1 << dataPin_)? 1:0;

    if (DT_State != currentclkstate) direction = Direction::CLOCKWISE; //change if eventually wrong

    else direction = Direction::COUNTERCLOCKWISE; //change if eventually wrong
  }
  lastclkstate = currentclkstate;
  return direction;

}


uint8_t RotaryEncoder::readButton() const {
  return *buttonPinReg_ & (1 << buttonPin_) ? 1:0 ;

}
