/* 800e1f7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterLighting_EndFrame */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
LitCharacterCount sda_m7092;    /* counted since the last call */
LitCharacterCount sda_m7e6f = 5;    /* limit */
LitCharacterCount sda_m7e70 = 5;    /* step of the limit */
extern "C" LitCharacterCount CharacterLighting_EndFrame() {
    LitCharacterCount count = sda_m7092;
    LitCharacterCount limit = sda_m7e6f;
    LitCharacterCount next = sda_m7e70;
    if (count >= limit) next = limit + next;
    sda_m7e6f = next;
    sda_m7092 = 0;
    return count;
}
