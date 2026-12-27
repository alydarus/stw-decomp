/* 8024ee4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bling_ResetColour */
#include "match/ctx.h"
#include "match/ctx.h"

typedef unsigned char u8;

typedef struct { short s[4]; } H4;

extern H4 sda2_m32cc;

extern const float sda2_m32c4 = 1.0f;

extern H4 sda_m7ba0;
H4 gB_804780d8 = { { 0, 0, 0, 0 } };

float sda_m7bac = 1.0f;
float sda_m7bb0 = 1.0f;
float sda_m7bb4 = 1.0f;

extern u8 sda_m62dc, sda_m62db, sda_m62da;

void Bling_ResetColour(void) {

    sda_m62da = 0;

    sda_m62db = 0;

    sda_m62dc = 0;

    sda_m7bac = sda2_m32c4;

    sda_m7bb0 = sda2_m32c4;

    sda_m7bb4 = sda2_m32c4;

    gB_804780d8.s[3] = 0;

    gB_804780d8.s[2] = 0;

    gB_804780d8.s[1] = 0;

    gB_804780d8.s[0] = 0;

    sda_m7ba0.s[0] = sda2_m32cc.s[0];

    sda_m7ba0.s[1] = sda2_m32cc.s[1];

    sda_m7ba0.s[2] = sda2_m32cc.s[2];

    sda_m7ba0.s[3] = sda2_m32cc.s[3];

}

