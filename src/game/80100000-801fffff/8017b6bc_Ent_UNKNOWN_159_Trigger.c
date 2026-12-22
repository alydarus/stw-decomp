/* Ent_UNKNOWN_159_Trigger @ 8017b6bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char D_8035B330[];
/* trigger of entity type 159: reports to the world by its id (+4) when it has one */
void fn_80066f40(char *, u16, s32);
void fn_8017b6bc(EntBase *e, s32 v) {
    u16 id;
    id = e->x4;
    if (id != 0) {
        fn_80066f40(D_8035B330, id, v);
    }
}
