/* FUN_80266890 @ 80266890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Music as in 80266510 (the object at 0x8044e3c8): volume is scaled and handed to DTKSetVolume there. */
#include "match/ctx.h"
typedef struct {
    s32 track;
    f32 volume;
    char *current;
} Music;

f32 fn_80266890(Music *music) {
    return music->volume;
}
