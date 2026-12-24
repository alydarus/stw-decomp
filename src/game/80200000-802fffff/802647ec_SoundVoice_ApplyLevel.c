/* SoundVoice_ApplyLevel @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802647ec {
    char p0[0x58];
    s32 x58;
    f32 x5c;
    f32 x60;
} S802647ec;
extern char D_8033E250[];
void SoundVoice_ApplyLevel(S802647ec *arg0) {
    arg0->x60 = (f32) (arg0->x5c * (*(f32 *)((((arg0->x58 * 4) & 0x1C) + ((s32)D_8033E250)))));
}
