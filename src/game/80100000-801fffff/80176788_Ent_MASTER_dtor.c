/* Ent_MASTER_dtor @ 80176788  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char __vt__10Ent_MASTER[];
extern char D_80316CF0[];
/* destructor of ACT_JOIN_SQUAD: member at +0x1c (80177bb8), then the base; frees when asked */
typedef struct JoinSquad { EntBase base; s32 x14; s8 x18; u8 x19[3]; u8 members[8]; } JoinSquad;
void EntityIdSpan_Clear(u8 *);
void Memory_Free(JoinSquad *);
JoinSquad *Ent_MASTER_dtor(JoinSquad *e, s16 del) {
    if (e != NULL) {
        e->base.vtbl = __vt__10Ent_MASTER;
        if (e->members != 0) {
            EntityIdSpan_Clear(e->members);
        }
        if (e != NULL) {
            e->base.vtbl = D_80316CF0;
            e->base.x8 = 0;
            e->base.xc = 0;
        }
        if (del > 0) {
            Memory_Free(e);
        }
    }
    return e;
}
