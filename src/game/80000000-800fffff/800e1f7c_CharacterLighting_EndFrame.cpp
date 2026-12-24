/* 800e1f7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterLighting_EndFrame */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern u8 sda_m7092;    /* counted since the last call */
extern u8 sda_m7e6f;    /* limit */
extern u8 sda_m7e70;    /* step of the limit */
extern "C" u8 CharacterLighting_EndFrame() {
    u8 count = sda_m7092;
    u8 limit = sda_m7e6f;
    u8 next = sda_m7e70;
    if (count >= limit) next = limit + next;
    sda_m7e6f = next;
    sda_m7092 = 0;
    return count;
}
