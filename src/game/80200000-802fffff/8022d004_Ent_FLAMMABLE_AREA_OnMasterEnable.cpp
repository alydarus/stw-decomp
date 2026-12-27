/* 8022d004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_OnMasterEnable */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Entity {
    virtual void v08(); virtual void v0c();
    virtual void Start();       /* +0x10 */
};
extern "C" u8 Entity_is_enabled_with_parents(Entity *);        /* enabled? */
extern "C" void OnMasterEnable__11TriggerAreaFv(Entity *);      /* the same function of the base class, vtable 0x803301e8 */
/* vtable 0x8033b2c4, +0x1c */
extern "C" void OnMasterEnable__18Ent_FLAMMABLE_AREAFv(Entity *area) {
    OnMasterEnable__11TriggerAreaFv(area);
    if (Entity_is_enabled_with_parents(area)) area->Start();
}
