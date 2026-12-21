/* FUN_80266898 @ 80266898  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Music as in 80266510 (the object at 0x8044e3c8): volume is scaled and handed to DTKSetVolume there. fade: the
 * counter at r13-0x61f4 is the fade timer that 80266510 counts down. */
#include "match/ctx.h"
typedef struct {
    s32 track;
    f32 volume;
    char *current;
} Music;

extern f32 sda13_m61f4; /* frames left of the fade */

void fn_80266898(Music *music, f32 volume) {
    sda13_m61f4 = 0.0f;
    music->volume = volume;
}
