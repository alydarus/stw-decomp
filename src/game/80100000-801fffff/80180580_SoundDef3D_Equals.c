/* SoundDef3D_Equals @ 80180580  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/sound.h"
s32 SoundDef3D_Equals(SoundDef3D *a, SoundDef3D *b) {
    SampleNode *x;
    SampleNode *y;
    if (!(a->range_squared == b->range_squared)) goto fail;
    if (!(a->min_distance == b->min_distance)) goto fail;
    if (!(a->delay == b->delay)) goto fail;
    if (a->b0 != b->b0) goto fail;
    if (!(a->doppler == b->doppler)) goto fail;
    if ((u32)a->flags != (u32)b->flags) goto fail;
    if (!(a->priority == b->priority)) goto fail;
    if (!(a->falloff == b->falloff)) goto fail;
    if (a->chance != b->chance) goto fail;
    if (!(a->pitch_low == b->pitch_low)) goto fail;
    if (!(a->pitch_high == b->pitch_high)) goto fail;
    if (!(a->volume_low == b->volume_low)) goto fail;
    if (!(a->volume == b->volume)) goto fail;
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
