/* Ent_SHOOTER_GetPosition @ 801d594c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 80330b7c (Ent_TYPE_118). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x24]; Vec4 pos; } Ent_TYPE_118;
Vec4 *GetPosition__11Ent_SHOOTERFv(Ent_TYPE_118 *self) { return &self->pos; }
