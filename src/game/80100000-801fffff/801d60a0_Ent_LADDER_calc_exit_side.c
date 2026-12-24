/* Ent_LADDER_calc_exit_side @ 801d60a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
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

void Ent_LADDER_calc_exit_side(Ladder *s)
{
    s->x_out = s->exit.x;
    s->z_out = s->exit.z;
    s->x_out += s->exit.x - s->x_in;
    s->z_out += s->exit.z - s->z_in;
}
