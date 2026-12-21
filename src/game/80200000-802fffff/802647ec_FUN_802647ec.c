/* FUN_802647ec @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Voice as in 802643a0 and 80264d20 (voice tables beginning at 0x80449aa0 through 0x80449e64). ax: the AXVPB that
 * AXAcquireVoice (802a83b8) returns to 8026488c and AXFreeVoice (802a8338) takes; sound: the AXARTSound passed to
 * AXARTRemoveSound (8029c75c). volume: 802643a0 adds volumeStep to it at every fade step. mode: 80264100 tests its
 * bit 0x1000; its low three bits pick one of the 8 factors that 80263f98 writes. range: the divisor 80264100 reads
 * at +0x60. */
#include "match/ctx.h"
typedef struct {
    char p0[0x146];
    u16 state;
} AXVPB;
typedef struct {
    AXVPB *ax; /* 0: silent */
    char sound[0x54];
    u32 mode;
    f32 volume;
    f32 range;
    char p64[0x18];
    f32 volumeStep;
    u16 steps;
    u16 delay;
} Voice;

extern f32 D_8033E250[8];

void fn_802647ec(Voice *voice) {
    voice->range = voice->volume * D_8033E250[voice->mode & 7];
}
