/* Ent_LADDER_block_overlap @ 801d6d50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued pseudo-C (gotos, raw offsets) with typed structs. Called only by
   Ent_LADDER_check_spacing (801d6d0c) with (t, a, b); t is unused. Two u8 hit flags (clrlwi. at 801d6db8/801d6dfc): both set
   when a->x164 < b->x174, else each from its own margin test; a flagged a not yet marked (0x56d & 0x40) gets
   0x56c bits 0x04/0x08 and 0x56d bit 0x40 and the result 1; b likewise with 0x04/0x10 and 0x80.
   Constant checked in .sdata2: 0.05f (r2-0x4c78). */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "include/shared/character.h"
typedef unsigned char u8;
typedef float f32;
typedef struct Pt { char p0[0x28]; f32 offset_z; } Pt;
typedef struct Skeleton { char p0[0x4d4]; Pt *clip_132; char p4d8[0x4ec - 0x4d8]; Pt *clip_138; } Skeleton;
int Ent_LADDER_block_overlap(void *t, Character *a, Character *b)
{
    u8 hit_a = 0;
    u8 hit_b = 0;
    int r;
    if (a->anim.bounds_lo.y < b->anim.bounds_hi.y) {
        hit_b = 1;
        hit_a = 1;
    } else {
        f32 da = a->anim.skeleton->clip_132->offset_z - 0.05f;
        f32 db = b->anim.skeleton->clip_138->offset_z - 0.05f;
        if (a->anim.bounds_lo.y - da < b->anim.bounds_hi.y) {
            hit_a = 1;
        }
        if (b->anim.bounds_hi.y + db > a->anim.bounds_lo.y) {
            hit_b = 1;
        }
    }
    r = 0;
    if (hit_a && !a->flags56d.b1) {
        a->flags56c.b5 = 1;
        a->flags56c.b4 = 1;
        a->flags56d.b1 = 1;
        r = 1;
    }
    if (hit_b && !b->flags56d.b0) {
        b->flags56c.b5 = 1;
        b->flags56c.b3 = 1;
        b->flags56d.b0 = 1;
        return 1;
    }
    return r;
}
