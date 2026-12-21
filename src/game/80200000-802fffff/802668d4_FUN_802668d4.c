/* FUN_802668d4 @ 802668d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Music as in 80266510 (the object at 0x8044e3c8): volume is scaled and handed to DTKSetVolume there. current:
 * 80266914 stores the stream it gives to DTKQueueTrack there. */
#include "match/ctx.h"
typedef struct {
    s32 track;
    f32 volume;
    char *current;
} Music;

s32 fn_802668d4(Music *music, char *stream) {
    return music->current == stream;
}
