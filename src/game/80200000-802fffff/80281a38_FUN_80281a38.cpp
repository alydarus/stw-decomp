/* FUN_80281a38 @ 80281a38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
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

struct Def_80281a38 {
    u8 pad0[0x18];
    f32 x18;
};

struct Item_80281a38 {
    u8 x0;
    u8 pad1[3];
    int x4;
    V4 x8;
    f32 x18;
    int x1c;
    int x20;
    Def_80281a38 *x24;
};

struct S_80281a38 {
    int cap;
    int used;
    u8 pad8[4];
    Item_80281a38 **items;
};

extern "C" {
extern Def_80281a38 *D_8033fa04[];
}

extern "C" int FUN_80281a38(S_80281a38 *s, const V4 *v, int type, u8 flag)
{
    if (s->used < s->cap) {
        Def_80281a38 *def = D_8033fa04[type];
        Item_80281a38 *it = s->items[s->used];
        it->x18 = 0.0f;
        it->x0 = flag;
        it->x20 = type;
        it->x24 = def;
        it->x8.x = v->x;
        it->x8.y = v->y;
        it->x8.z = v->z;
        it->x8.w = v->w;
        it->x1c = it->x0 == 1 ? 0 : (int)it->x24->x18 - 1;
        int n = s->used++;
        return s->items[n]->x4;
    }
    return -1;
}
