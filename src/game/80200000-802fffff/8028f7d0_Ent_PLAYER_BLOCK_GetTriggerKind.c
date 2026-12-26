/* Ent_PLAYER_BLOCK_GetTriggerKind @ 8028f7d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x12c of the class table 80340628. */
#include "match/ctx.h"
typedef struct { char p0[0x54]; u8 blocks_all; } Obj_80340628;
int GetTriggerKind__16Ent_PLAYER_BLOCKFv(Obj_80340628 *self) {
    int kind = 4;
    if (self->blocks_all) kind = 3;
    return kind;
}
