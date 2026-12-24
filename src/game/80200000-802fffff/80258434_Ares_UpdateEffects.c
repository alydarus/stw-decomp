/* Ares_UpdateEffects @ 80258434  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80258434 {
    char p0[0xdc];
    s32 xdc;
    s32 xe0;
    u8 xe4;
    char pe5[0x3];
    s32 xe8;
    s32 xec;
    u8 xf0;
    char pf1[0x3];
    s32 xf4;
    s32 xf8;
    u8 xfc;
} S80258434;
extern char *sda13_m69c0;
s32 AresFires_FadeOut(void *, s32);
void Ares_UpdateEffects(S80258434 *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r3 = arg0->xe0;
    if (temp_r3 > 0) {
        arg0->xe0 = (s32) (temp_r3 - 1);
    } else if ((u8) arg0->xe4 == 0) {
        temp_r4 = arg0->xdc;
        if (temp_r4 != -1) {
            AresFires_FadeOut(sda13_m69c0 + 0x124, temp_r4);
            arg0->xdc = -1;
        }
    }
    temp_r3_2 = arg0->xec;
    if (temp_r3_2 > 0) {
        arg0->xec = (s32) (temp_r3_2 - 1);
    } else if ((u8) arg0->xf0 == 0) {
        temp_r4_2 = arg0->xe8;
        if (temp_r4_2 != -1) {
            AresFires_FadeOut(sda13_m69c0 + 0x124, temp_r4_2);
            arg0->xe8 = -1;
        }
    }
    temp_r3_3 = arg0->xf8;
    if (temp_r3_3 > 0) {
        arg0->xf8 = (s32) (temp_r3_3 - 1);
        return;
    }
    if ((u8) arg0->xfc == 0) {
        temp_r4_3 = arg0->xf4;
        if (temp_r4_3 != -1) {
            AresFires_FadeOut(sda13_m69c0 + 0x124, temp_r4_3);
            arg0->xf4 = -1;
        }
    }
}
