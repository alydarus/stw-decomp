/* Ent_SOUND_INSTANCE_OnMasterDisable @ 8017e04c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
/* toggles an entity on (80066840) or off (800668a0, after the part at +0x20 is told by its sixth virtual) */
struct Toggled {
    u8 x0[0x20];
    O *controller;
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    u8 x25[0x4c - 0x25];
    s32 counter;
};
extern "C" {
u8 Entity_is_enabled_with_parents(Toggled *);
void Entity_add_to_update_list(Toggled *);
void Entity_remove_from_update_list(Toggled *);
}
extern "C" void OnMasterDisable__18Ent_SOUND_INSTANCEFv(Toggled *p) {
    if (Entity_is_enabled_with_parents(p) != 0) {
        if (!p->a1) {
            p->a1 = 1;
            p->a2 = 1;
            p->counter = 0;
        }
        Entity_add_to_update_list(p);
    } else {
        p->a1 = 0;
        p->a2 = 1;
        if (p->controller != 0) p->controller->v5();
        Entity_remove_from_update_list(p);
    }
}
