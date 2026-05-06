#ifndef BUZZERMELODIES_H
#define BUZZERMELODIES_H

#include <stdint.h>

//--------------------------------------------------- MARIO BROS -------------------------------------------------------

#define NOTE_C4 262
#define NOTE_CS4 277
#define NOTE_D4 294
#define NOTE_DS4 311
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_FS4 370
#define NOTE_G4 392
#define NOTE_GS4 415
#define NOTE_A4 440
#define NOTE_AS4 466
#define NOTE_B4 494

#define NOTE_C5 523
#define NOTE_CS5 554
#define NOTE_D5 587
#define NOTE_DS5 622
#define NOTE_E5 659
#define NOTE_F5 698
#define NOTE_FS5 740
#define NOTE_G5 784
#define NOTE_GS5 831
#define NOTE_A5 880
#define NOTE_AS5 932
#define NOTE_B5 988

#define NOTE_C6 1047
#define NOTE_CS6 1109
#define NOTE_D6 1175
#define NOTE_DS6 1245
#define NOTE_E6 1319

#define REST 0

// --- Melodía Mario simplificada ---
const uint16_t marioMelody[] = {

    NOTE_E5,NOTE_E5,REST,NOTE_E5,
    REST,NOTE_C5,NOTE_E5,REST,
    NOTE_G5,REST,REST,REST,
    NOTE_G4,REST,REST,REST,

    NOTE_C5,REST,REST,NOTE_G4,
    REST,REST,NOTE_E4,REST,
    REST,NOTE_A4,REST,NOTE_B4,
    REST,NOTE_AS4,NOTE_A4,REST,

    NOTE_G4,NOTE_E5,NOTE_G5,
    NOTE_A5,REST,NOTE_F5,NOTE_G5,
    REST,NOTE_E5,REST,NOTE_C5,
    NOTE_D5,NOTE_B4,REST,

    NOTE_C5,REST,REST,NOTE_G4,
    REST,REST,NOTE_E4,REST,
    REST,NOTE_A4,REST,NOTE_B4,
    REST,NOTE_AS4,NOTE_A4,REST,

    NOTE_G4,NOTE_E5,NOTE_G5,
    NOTE_A5,REST,NOTE_F5,NOTE_G5,
    REST,NOTE_E5,REST,NOTE_C5,
    NOTE_D5,NOTE_B4,REST,

    NOTE_G5,NOTE_FS5,NOTE_F5,NOTE_DS5,
    NOTE_E5,REST,NOTE_GS4,NOTE_A4,
    NOTE_C5,REST,NOTE_A4,NOTE_C5,
    NOTE_D5,REST,

    NOTE_G5,NOTE_FS5,NOTE_F5,NOTE_DS5,
    NOTE_E5,REST,NOTE_C6,REST,
    NOTE_C6,NOTE_C6,REST,
    NOTE_G5,NOTE_FS5,NOTE_F5,NOTE_DS5,

    NOTE_E5,REST,NOTE_GS4,NOTE_A4,
    NOTE_C5,REST,NOTE_A4,NOTE_C5,
    NOTE_D5,REST,

    NOTE_DS5,REST,NOTE_D5,
    NOTE_C5,REST
};

const uint16_t marioTempo[] = {

    12,12,12,12,
    12,12,12,12,
    12,12,12,12,
    12,12,12,12,

    12,12,12,12,
    12,12,12,12,
    12,12,12,12,
    12,12,12,12,

    9,9,9,
    12,12,12,12,
    12,12,12,12,
    12,12,12,

    12,12,12,12,
    12,12,12,12,
    12,12,12,12,
    12,12,12,12,

    9,9,9,
    12,12,12,12,
    12,12,12,12,
    12,12,12,

    12,12,12,12,
    12,12,12,12,
    12,12,12,12,
    12,

    12,12,12,12,
    12,12,12,12,
    12,12,12,
    12,12,12,12,

    12,12,12,12,
    12,12,12,12,
    12,

    12,12,12,
    12,12
    };

//--------------------------------------------------- Pirates of the Caribbean -------------------------------------------------------
#define NOTE_C4  262
#define NOTE_CS4 277
#define NOTE_D4  294
#define NOTE_DS4 311
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_FS4 370
#define NOTE_G4  392
#define NOTE_GS4 415
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494

#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784
#define NOTE_A5  880
#define NOTE_B5  988

#define REST     0

const uint16_t piratesMelody[] = {
    NOTE_E4, NOTE_G4, NOTE_A4, NOTE_A4, REST,
    NOTE_A4, NOTE_B4, NOTE_C5, NOTE_C5, REST,
    NOTE_C5, NOTE_D5, NOTE_B4, NOTE_B4, REST,
    NOTE_A4, NOTE_G4, NOTE_A4, REST,

    NOTE_E4, NOTE_G4, NOTE_A4, NOTE_A4, REST,
    NOTE_A4, NOTE_B4, NOTE_C5, NOTE_C5, REST,
    NOTE_C5, NOTE_D5, NOTE_B4, NOTE_B4, REST,
    NOTE_A4, NOTE_G4, NOTE_A4, REST,

    NOTE_E4, NOTE_G4, NOTE_A4, NOTE_A4,
    NOTE_A4, NOTE_C5, NOTE_D5, NOTE_E5,
    NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4,
    NOTE_A4, NOTE_G4, NOTE_A4, REST,

    NOTE_A4, NOTE_B4, NOTE_C5, NOTE_D5,
    NOTE_E5, NOTE_D5, NOTE_C5, NOTE_B4,
    NOTE_C5, NOTE_A4, NOTE_G4, NOTE_E4,
    NOTE_A4, REST
};

const uint8_t piratesTempo[] = {
    8, 8, 4, 8, 8,
    8, 8, 4, 8, 8,
    8, 8, 4, 8, 8,
    8, 8, 2, 4,

    8, 8, 4, 8, 8,
    8, 8, 4, 8, 8,
    8, 8, 4, 8, 8,
    8, 8, 2, 4,

    8, 8, 4, 4,
    8, 8, 4, 4,
    8, 8, 4, 4,
    8, 8, 2, 4,

    8, 8, 4, 4,
    8, 8, 4, 4,
    8, 8, 4, 4,
    2, 4
};


//--------------------------------------------------- HARRY POTTER -------------------------------------------------------


const uint16_t hpMelody[] = {
        // ===== PARTE 1 (INTRO) =====
    NOTE_B4, NOTE_E5, NOTE_G5, NOTE_FS5,
    NOTE_E5, NOTE_B5, NOTE_A5, NOTE_FS5,
    NOTE_E5, NOTE_G5, NOTE_FS5, NOTE_DS5,
    NOTE_F5, NOTE_B4, REST,

    // ===== PARTE 2 =====
    NOTE_B4, NOTE_E5, NOTE_G5, NOTE_FS5,
    NOTE_E5, NOTE_B5, NOTE_D6, NOTE_C6,
    NOTE_A5, NOTE_C6, NOTE_B5, NOTE_G5,
    NOTE_FS5, NOTE_E5, REST,

    // ===== PARTE 3 (ORIGINAL CON VARIACIÓN) =====
    NOTE_G5, NOTE_B5, NOTE_G5, NOTE_FS5,
    NOTE_E5, NOTE_DS5, NOTE_F5, NOTE_B4,
    NOTE_B4, NOTE_E5, NOTE_G5, NOTE_FS5,
    NOTE_E5, NOTE_B5, NOTE_A5, NOTE_FS5,

    // ===== FINAL =====
    NOTE_E5, NOTE_G5, NOTE_FS5, NOTE_DS5,
    NOTE_F5, NOTE_B4, NOTE_E5, REST
};

const uint8_t hpTempo[] = {
     // ===== PARTE 1 =====
    4, 4, 8, 4,
    2, 4, 2, 2,
    4, 4, 8, 4,
    2, 2, 4,

    // ===== PARTE 2 =====
    4, 4, 8, 4,
    2, 4, 2, 2,
    4, 4, 8, 4,
    2, 2, 4,

    // ===== PARTE 3 =====
    4, 4, 8, 4,
    4, 4, 2, 2,
    4, 4, 8, 4,
    2, 4, 2, 2,

    // ===== FINAL =====
    4, 4, 8, 4,
    2, 4, 2, 4
};


//---------------------------------------------------  SUCCESS -------------------------------------------------------


#define NOTE_C5  523
#define NOTE_E5  659

const uint16_t successMelody[] = {
    NOTE_G5, NOTE_C6
   
};

const uint8_t successTempo[] = {
    16, 8
};

//---------------------------------------------------  ERROR -------------------------------------------------------


const uint16_t errorMelody[] = {
    NOTE_E5,
    NOTE_C5
};

const uint8_t errorTempo[] = {
    8,
    4
};


//---------------------------------------------------  WARNING -------------------------------------------------------

const uint16_t warningMelody[] = {
    NOTE_B4,
    NOTE_D5,
    NOTE_B4,
    NOTE_D5
};

const uint8_t warningTempo[] = {
    10,
    10,
    10,
    6
};








#endif