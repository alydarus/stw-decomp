/* FUN_8027672c @ 8027672c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8027599c constructs a Slot and 802759a0 passes the returned pointer to the copy at 802759a8.
 * 80276744 stores the integer id at +0xc. The copy transfers the same word via f0 at 8027671c and 80276724.
 * See the Slot and Vec4 declarations in 80275820. */
#include "match/ctx.h"

typedef struct Slot {
    f32 x, y, z;
    union {
        s32 id;
        f32 word;
    } last;
} Slot;

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

Slot *fn_8027672c(Slot *slot, s32 id, const Vec4 *v) {
    slot->x = v->x;
    slot->y = v->y;
    slot->z = v->z;
    slot->last.id = id;
    return slot;
}
