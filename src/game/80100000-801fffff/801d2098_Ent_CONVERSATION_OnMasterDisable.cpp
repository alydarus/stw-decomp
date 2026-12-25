/* Ent_CONVERSATION_OnMasterDisable @ 801d2098  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
/* one of the four enable / update handlers of the conversation class (vtable 803306d8, see 801d1ef8 and 801d1ed0): when the
 * entity is switched off, the line that is playing (current, -1 = none) is stopped and slot +0x94 ends the conversation */
struct Ent_CONVERSATION : EntityInterface {
    int first;
    u32 last;
    u32 current;
};
extern char D_8035B330[];
extern "C" u8 Entity_is_enabled_with_parents(Ent_CONVERSATION *);
extern "C" void *EntityManager_get_entity_mapped(char *, int);
extern "C" void Ent_MULTIMANAGER_cancel(void *);
extern "C" void OnMasterDisable__16Ent_CONVERSATIONFv(Ent_CONVERSATION *p) {
    if (Entity_is_enabled_with_parents(p) == 0) {
        u32 current = p->current;
        if (current != 0xffffffff) Ent_MULTIMANAGER_cancel(EntityManager_get_entity_mapped(D_8035B330, current));
        p->ResetState();
    }
}
