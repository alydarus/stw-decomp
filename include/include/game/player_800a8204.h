/* AI-generated. 800a8204 reads the start of the leap clip (0x149) from the animation set of the character. */
#ifndef STW_PLAYER_800A8204_H
#define STW_PLAYER_800A8204_H
#include "include/shared/character.h"

struct Rate_800a8204 {
    char p0[8];
    f32 x8;
};

struct Bank_800a8204 {
    u8 p0[0x530];
    Rate_800a8204 *leap;
};

#endif
