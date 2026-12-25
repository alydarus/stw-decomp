/* Ent_LEVER_GetPosition @ 80231620  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 8033bbdc (Ent_LEVER). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x38]; Vec4 pos; } Ent_LEVER;
Vec4 *GetPosition__9Ent_LEVERFv(Ent_LEVER *self) { return &self->pos; }
