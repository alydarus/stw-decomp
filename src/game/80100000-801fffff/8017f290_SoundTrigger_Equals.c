/* SoundTrigger_Equals @ 8017f290  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
/* Names: SoundTrigger_Init 8017ef58 with the values of the script parser 801841fc. Only the constructor 80160830 writes always_zero. */
s32 SoundTrigger_Equals(SoundTrigger *a, SoundTrigger *b) {
    SampleNode *x;
    SampleNode *y;
    if (!(a->priority == b->priority)) goto fail;
    if (!(a->always_zero == b->always_zero)) goto fail;
    if (!(a->range_squared == b->range_squared)) goto fail;
    if (!(a->min_distance == b->min_distance)) goto fail;
    if (!(a->delay == b->delay)) goto fail;
    if (a->b2 != b->b2) goto fail;
    if (!(a->falloff == b->falloff)) goto fail;
    if (a->chance != b->chance) goto fail;
    if ((u32)a->flags != (u32)b->flags) goto fail;
    if (a->started != b->started) goto fail;
    if (!(a->volume == b->volume)) goto fail;
    if (!(a->full_volume == b->full_volume)) goto fail;
    if (!(a->fade_out == b->fade_out)) goto fail;
    if (!(a->fade_in == b->fade_in)) goto fail;
    if (a->samples != b->samples) goto fail;
    x = a->first; y = b->first;
    while (x != NULL) {
        if (x->sample != y->sample) return 0;
        x = x->next; y = y->next;
    }
    return 1;
fail:
    return 0;
}
