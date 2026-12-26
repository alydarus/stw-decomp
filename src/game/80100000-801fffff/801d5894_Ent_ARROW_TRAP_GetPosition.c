/* Ent_ARROW_TRAP_GetPosition @ 801d5894  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 80330a50 (Ent_ARROW_TRAP). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x24]; Vec4 pos; } Ent_ARROW_TRAP;
Vec4 *GetPosition__14Ent_ARROW_TRAPFv(Ent_ARROW_TRAP *self) { return &self->pos; }
