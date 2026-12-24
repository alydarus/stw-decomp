/* Ares_RemoveEffects @ 80258528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80258528 {
    char p0[0xdc];
    s32 xdc;
    s32 xe0;
    char pe4[0x4];
    s32 xe8;
    s32 xec;
    char pf0[0x4];
    s32 xf4;
    s32 xf8;
} S80258528;
extern char *sda13_m69c0;
s32 AresFires_Remove(void *, M2C_UNK, s32);
void Ares_RemoveEffects(S80258528 *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    arg0->xe0 = 0;
    arg0->xec = 0;
    arg0->xf8 = 0;
    temp_r4 = arg0->xdc;
    if (temp_r4 != -1) {
        AresFires_Remove(sda13_m69c0 + 0x124, temp_r4, 1);
        arg0->xdc = -1;
    }
    temp_r4_2 = arg0->xe8;
    if (temp_r4_2 != -1) {
        AresFires_Remove(sda13_m69c0 + 0x124, temp_r4_2, 1);
        arg0->xe8 = -1;
    }
    temp_r4_3 = arg0->xf4;
    if (temp_r4_3 != -1) {
        AresFires_Remove(sda13_m69c0 + 0x124, temp_r4_3, 1);
        arg0->xf4 = -1;
    }
}
