/* Ent_LADDER_is_at_exit_end @ 801d64cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d637c selects this test by character height. GC 801d7838 and dismount_801d7644.h
 * use the same entry and exit coordinates and the character position at +0x14.
 * Ladder vtable 80330f20: trigger 801d5ed0 at +0x18, destructor 801d5bac at +0x7c.
 * GC 801d637c removes the character from this ladder at +0xa4 after the endpoint test. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x14];
    f32 x, y, z;
} Character;

typedef struct Ladder {
    char p0[0x58];
    f32 y_in;
    char p5c[0x68 - 0x5c];
    f32 y_out;
    char p6c[0xd0 - 0x6c];
    f32 x_in, z_in, x_out, z_out;
} Ladder;

s32 Ent_LADDER_is_at_exit_end(Ladder *s, Character *r)
{
    f32 tolerance = 1.0f;

    if (r->x >= s->x_out - tolerance && r->x <= tolerance + s->x_out &&
        r->z >= s->z_out - tolerance && r->z <= tolerance + s->z_out &&
        r->y >= s->y_out - tolerance && r->y <= tolerance + s->y_out) {
        return 1;
    }
    return 0;
}
