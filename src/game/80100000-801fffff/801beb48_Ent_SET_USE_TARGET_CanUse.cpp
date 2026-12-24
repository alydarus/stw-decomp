/* Ent_SET_USE_TARGET_CanUse @ 801beb48  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
/* set-use-target class (vtable 8032fc7c): slot +0x108 of its linked entity (+0x4, the id used by 801d3330 and others through
 * 8006a218) decides, and the target must be idle (state, 801bebd4) */
struct Ent_SET_USE_TARGET {
    char p0[4];
    u16 x4;
    char p6[0xa0 - 6];
    u32 state;
};
extern char D_8035B330[];
extern "C" u8 fn_80066434(Ent_SET_USE_TARGET *);
extern "C" EntityInterface *EntityManager_get_entity_mapped(char *, u16);
u8 Ent_SET_USE_TARGET_CanUse(Ent_SET_USE_TARGET *p, void *a) {
    u8 r = 0;
    if (fn_80066434(p) != 0) {
        if (EntityManager_get_entity_mapped(D_8035B330, p->x4)->CanUse(a) != 0) {
            if (p->state == 0) r = 1;
        }
    }
    return r;
}
