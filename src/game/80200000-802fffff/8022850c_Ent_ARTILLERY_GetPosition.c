/* GetPosition__13Ent_ARTILLERYFv @ 8022850c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 8033a428 (Ent_ARTILLERY). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x20]; Vec4 pos; } Ent_ARTILLERY;
Vec4 *GetPosition__13Ent_ARTILLERYFv(Ent_ARTILLERY *self) { return &self->pos; }
