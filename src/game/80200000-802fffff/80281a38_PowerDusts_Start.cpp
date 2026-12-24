/* PowerDusts_Start @ 80281a38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80281a58..80281a64 indexes the definition table directly by type.
 * GC 80281240 defines the Ring and RingDef fields (mode, pos, timer, idx, type and def). GC 80281874 assigns id via 80281af8. */
/* Takes the next free item of the pool (capacity +0, count +4, item pointers +0xc): -1 when full, otherwise it fills
 * the item (flag byte, type, the type's definition from the table at 8033fa04, the position, a zero float) and the
 * counter +0x1c (0 for flag 1, else the definition's +0x18 truncated minus one), then returns the item's +4.
 * `def`: the DOL loads the table entry (80281a58..64) before any store to the item, which the stores could alias, so
 * the source read it first. `n`: the count is reloaded and stored (80281acc..d8) before the item array is reloaded
 * (80281adc) and indexed with the old value. The flag byte is read back from the item (80281a9c). */
/* ORIGINAL READS UNSET VALUE: on the 80285cec call (e.g. 80197bcc skips emission), 80285cb0..b8 only set xyz of sp+0xc; 80281a84 reads w. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V4 {
    f32 x, y, z, w;
};

struct RingDef {
    u8 pad0[0x18];
    f32 count;
};

struct Ring {
    u8 mode;
    u8 pad1[3];
    int id;
    V4 pos;
    f32 timer;
    int idx;
    int type;
    RingDef *def;
};

struct Pool {
    int cap;
    int used;
    u8 pad8[4];
    Ring **arr;
};

extern "C" {
extern RingDef *D_8033fa04[];
}

extern "C" int PowerDusts_Start(Pool *s, const V4 *v, int type, u8 flag)
{
    if (s->used < s->cap) {
        RingDef *def = D_8033fa04[type];
        Ring *it = s->arr[s->used];
        it->timer = 0.0f;
        it->mode = flag;
        it->type = type;
        it->def = def;
        it->pos.x = v->x;
        it->pos.y = v->y;
        it->pos.z = v->z;
        it->pos.w = v->w;
        it->idx = it->mode == 1 ? 0 : (int)it->def->count - 1;
        int n = s->used++;
        return s->arr[n]->id;
    }
    return -1;
}
