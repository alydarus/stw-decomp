/* SoundTrigger_Equals @ 8017f290  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Nd { void *sample; struct Nd *prev; struct Nd *next; };
/* Names: SoundTrigger_Init 8017ef58 with the values of the script parser 801841fc. Only the constructor 80160830 writes unused1c. */
struct SoundTrigger { char p0[4]; u8 chance; u8 b5_0:1, b5_1:1, b5_2:1, b5_3:1, b5_4:1, b5_5:1, b5_6:1, b5_7:1; u8 count; char p1[1]; struct Nd *list; char p2[0x18 - 0xc]; f32 priority, unused1c, range_sq, min_distance, delay, falloff; s32 flags; f32 volume, full_volume, fade_out, fade_in; };
s32 SoundTrigger_Equals(struct SoundTrigger *a, struct SoundTrigger *b) {
    struct Nd *x;
    struct Nd *y;
    if (!(a->priority == b->priority)) goto fail;
    if (!(a->unused1c == b->unused1c)) goto fail;
    if (!(a->range_sq == b->range_sq)) goto fail;
    if (!(a->min_distance == b->min_distance)) goto fail;
    if (!(a->delay == b->delay)) goto fail;
    if (a->b5_2 != b->b5_2) goto fail;
    if (!(a->falloff == b->falloff)) goto fail;
    if (a->chance != b->chance) goto fail;
    if ((u32)a->flags != (u32)b->flags) goto fail;
    if (a->b5_1 != b->b5_1) goto fail;
    if (!(a->volume == b->volume)) goto fail;
    if (!(a->full_volume == b->full_volume)) goto fail;
    if (!(a->fade_out == b->fade_out)) goto fail;
    if (!(a->fade_in == b->fade_in)) goto fail;
    if (a->count != b->count) goto fail;
    x = a->list; y = b->list;
    while (x != NULL) {
        if (x->sample != y->sample) return 0;
        x = x->next; y = y->next;
    }
    return 1;
fail:
    return 0;
}
