/* DeathfogBomb_GetPosition @ 802115dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 80339744. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x14]; Vec4 at; } Obj_80339744;
Vec4 *GetPosition__12DeathfogBombFv(Obj_80339744 *self) { return &self->at; }
