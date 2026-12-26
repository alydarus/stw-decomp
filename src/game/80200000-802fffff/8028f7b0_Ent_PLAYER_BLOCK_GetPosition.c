/* Ent_PLAYER_BLOCK_GetPosition @ 8028f7b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x98 of the class table 80340628. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x3c]; Vec4 pos; } Obj_80340628;
Vec4 *GetPosition__16Ent_PLAYER_BLOCKFv(Obj_80340628 *self) { return &self->pos; }
