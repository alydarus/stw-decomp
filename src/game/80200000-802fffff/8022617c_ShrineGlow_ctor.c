/* ShrineGlow_ctor @ 8022617c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_new_array in ShrinePool_Init. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x48]; Vec4 x48, x58; f32 x68, x6c, x70; } Elem_8022617c;
void ShrineGlow_ctor(Elem_8022617c *self) {
    self->x48.x = 0.0f;
    self->x48.y = 0.0f;
    self->x48.z = 0.0f;
    self->x58.x = 0.0f;
    self->x58.y = 0.0f;
    self->x58.z = 0.0f;
    self->x70 = 0.0f;
    self->x6c = 0.0f;
    self->x68 = 1.0f;
}
