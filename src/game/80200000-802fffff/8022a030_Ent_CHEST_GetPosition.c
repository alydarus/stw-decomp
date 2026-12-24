/* Ent_CHEST_GetPosition @ 8022a030  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 8033a7a4. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x84]; Vec4 x84; } Obj_8033a7a4;
Vec4 *Ent_CHEST_GetPosition(Obj_8033a7a4 *self) { return &self->x84; }
