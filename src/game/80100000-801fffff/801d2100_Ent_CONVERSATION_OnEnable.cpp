/* Ent_CONVERSATION_OnEnable @ 801d2100  EXACT GC/2.7 -O4,s (fam-apply) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066724 dispatches +0x24 on enable and +0x28 on disable after testing the new state.
   Class: the loader switch of 80067ad0 sends entity type 182 to 80270a04, which builds this class (vtable 803306d8);
   the Xbox build names type 182 ET_CONVERSATION.
   Slot +0x24 of that vtable. first / last / current: +0x14, +0x18, +0x1c as used by the Trigger slot (801d1ef8). */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Ent_CONVERSATION : Class_v80316cf0 {
    int first;
    u32 last;
    u32 current;    /* 0xffffffff: none */
};
extern "C" {
extern char D_8035B330[];
u8 fn_80066434(Ent_CONVERSATION *conversation);
Class_v80316cf0 *fn_8006a218(char *manager, u32 id);
void fn_80174bd0(Class_v80316cf0 *entity);
void Ent_CONVERSATION_OnEnable(Ent_CONVERSATION *conversation);
}

void Ent_CONVERSATION_OnEnable(Ent_CONVERSATION *conversation) {
    if (!fn_80066434(conversation)) {
        u32 id = conversation->current;
        if (id != 0xffffffff) fn_80174bd0(fn_8006a218(D_8035B330, id));
        conversation->vf094();
    }
}
