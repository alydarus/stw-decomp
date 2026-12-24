/* MagicDustEffect_ctor @ 80220a6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_new_array in MagicDustPool_Init. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[8]; Vec4 spin, dir; } Elem_80220a6c;
void MagicDustEffect_ctor(Elem_80220a6c *self) {
    self->spin.x = 0.0f;
    self->spin.y = 0.0f;
    self->spin.z = 0.0f;
    self->dir.x = 0.0f;
    self->dir.y = 0.0f;
    self->dir.z = 0.0f;
}
