/* SoundVoice_IsActive @ 80264864  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80264864 {
    u32 ax;    /* the AX voice, 0: silent (Voice in 802643a0) */
    char p4[0x7e];
    u16 delay;    /* frames until the start */
} S80264864;
s32 SoundVoice_IsActive(S80264864 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (((u32) arg0->ax != 0U) || ((u16) arg0->delay != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
