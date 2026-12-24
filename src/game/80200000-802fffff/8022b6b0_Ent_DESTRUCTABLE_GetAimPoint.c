/* Ent_DESTRUCTABLE_GetAimPoint @ 8022b6b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xa0 of the class table 8033acb8 (Ent_TYPE_25). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x7c]; Vec4 x7c; } Ent_TYPE_25;
Vec4 *Ent_DESTRUCTABLE_GetAimPoint(Ent_TYPE_25 *self) { return &self->x7c; }
