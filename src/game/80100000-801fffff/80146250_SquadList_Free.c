/* SquadList_Free @ 80146250  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Obj80146250 { u8 x0[8]; s32 x8; } Obj80146250;
void SquadList_FreeArray(Obj80146250 *);

void SquadList_Free(Obj80146250 *o) {
    SquadList_FreeArray(o);
    o->x8 = 0;
}
