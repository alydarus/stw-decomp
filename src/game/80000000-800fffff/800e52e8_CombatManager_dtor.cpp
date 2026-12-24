/* 800e52e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager in w6_types.h identifies navigator and steering. GC 800e53c8 constructs them at +0x104 and +0x108. GC 800e5344 and 800e537c load callbacks before the later null checks. */
//CPP
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef unsigned char u8;
struct TargetModule { virtual void d(int); char p4[0x10]; void (*fp)(TargetModule *); };
extern "C" int sda_m6c50;
extern "C" void CombatManagers_Remove(void *, CombatManager *);
extern "C" void CombatManager_StopModules(CombatManager *);
extern "C" void CombatManager_DeleteModules(CombatManager *);
extern "C" CombatManager *CombatManager_dtor(CombatManager *o, int unused) {
    if (o) {
        if (o->active) CombatManagers_Remove(&sda_m6c50, o);
        if (!o->flags128.b1) {
            o->flags128.b1 = 1;
            CombatManager_StopModules(o);
        }
        CombatManager_DeleteModules(o);
        if (o->navigator->fp) o->navigator->fp(o->navigator);
        if (o->navigator) o->navigator->d(1);
        if (((TargetModule *)o->steering)->fp) ((TargetModule *)o->steering)->fp(((TargetModule *)o->steering));
        if (((TargetModule *)o->steering)) ((TargetModule *)o->steering)->d(1);
    }
    return o;
}
