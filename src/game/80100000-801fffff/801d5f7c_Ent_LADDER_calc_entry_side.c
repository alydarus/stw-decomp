/* 801d5f7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_calc_entry_side; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d5c54 copies Vec4s at +0x54 and +0x64 and the heading at +0x84, then calls
 * 801d5f7c and 801d60a0. GC 801d7838 tests their x/z results with the two y components
 * (entry and exit in dismount_801d7644.h).
 * Ladder vtable 80330f20: trigger 801d5ed0 at +0x18, destructor 801d5bac at +0x7c.
 * GC 801d637c removes the character from this ladder at +0xa4 after the endpoint test. */
#include "match/ctx.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Ladder {
    char p0[0x54];
    Vec4 entry, exit;
    char p74[0x84 - 0x74];
    f32 heading;
    char p88[0xd0 - 0x88];
    f32 x_in, z_in, x_out, z_out;
} Ladder;

static inline u8 InRange(f32 v, f32 lo, f32 hi) {
    u8 in = 0;
    if (v <= hi && lo <= v) {
        in = 1;
    }
    return in;
}

void Ent_LADDER_calc_entry_side(Ladder *obj)
{
    f32 step = 1.2f;
    f32 heading;
    obj->x_in = obj->entry.x;
    obj->z_in = obj->entry.z;
    heading = obj->heading;
    if (InRange(heading, -0.05f, 0.05f)) {
        obj->z_in = obj->z_in - step;
    } else if (InRange(heading, 1.5207964f, 1.6207963f)) {
        obj->x_in = obj->x_in - step;
    } else if (InRange(heading, 3.0915928f, 3.1915927f)) {
        obj->z_in = obj->z_in + step;
    } else if (InRange(heading, -1.6207963f, -1.5207964f)) {
        obj->x_in = obj->x_in + step;
    }
}
