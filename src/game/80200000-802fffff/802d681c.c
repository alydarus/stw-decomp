/* 802d681c EXACT GC/1.2.5 -O4,p - worker FP func fn_802d681c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef struct { u8 id; u8 dc; u8 ac; u8 q; s16 pred; } C;
typedef struct { u8 pad[0x680]; C comp[3]; u16 x692; u16 x694; u16 x696; u8 pad2[0x69c - 0x698]; u8 *c; u8 pad3[0x6a8 - 0x6a0]; u8 valid; } I;
extern I *sda_m5990;
u8 fn_802d681c(void) {
    u8 i, t;
    sda_m5990->c += 2;
    if (*sda_m5990->c++ != 3) return 12;
    for (i = 0; i < 3; i++) {
        sda_m5990->c++;
        t = *sda_m5990->c++;
        sda_m5990->comp[i].dc = t >> 4;
        sda_m5990->comp[i].ac = t & 15;
        if (!(sda_m5990->valid & (1 << (t >> 4)))) return 15;
        if (!(sda_m5990->valid & (1 << ((t & 15) + 1)))) return 15;
    }
    sda_m5990->c += 3;
    sda_m5990->x696 = (sda_m5990->x692 + 15) / 16;
    sda_m5990->comp[0].pred = 0;
    sda_m5990->comp[1].pred = 0;
    sda_m5990->comp[2].pred = 0;
    return 0;
}
