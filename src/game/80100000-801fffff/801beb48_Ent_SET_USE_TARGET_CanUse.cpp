/* Ent_SET_USE_TARGET_CanUse @ 801beb48  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ent_classes.h"
#include "include/entity_iface_803145bc.h"
/* set-use-target class (vtable 8032fc7c): slot +0x108 of its linked entity (+0x4, the id used by 801d3330 and others through
 * 8006a218) decides, and the target must be idle (state, 801bebd4) */
extern char D_8035B330[];
extern "C" u8 Entity_is_enabled_with_parents(Ent_SET_USE_TARGET *);
extern "C" EntityInterface *EntityManager_get_entity_mapped(char *, int);
extern "C" u8 CanUse__18Ent_SET_USE_TARGETFPv(Ent_SET_USE_TARGET *p, void *a) {
    u8 r = 0;
    if (Entity_is_enabled_with_parents(p) != 0) {
        if (EntityManager_get_entity_mapped(D_8035B330, p->area.base.entity.target_id)->CanUse(a) != 0) {
            if ((u32)p->state == 0) r = 1;
        }
    }
    return r;
}
