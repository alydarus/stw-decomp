/* 800e52e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager in w6_types.h identifies navigator and steering. GC 800e53c8 constructs them at +0x104 and +0x108. GC 800e5344 and 800e537c load callbacks before the later null checks. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Module { virtual void d(int); char p4[0x10]; void (*fp)(Module *); };
struct CombatManager {
    u8 b0;
    char p1[0x103];
    Module *navigator;
    Module *steering;
    char p10c[0x1c];
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
};
extern "C" int sda_m6c50;
extern "C" void fn_80164538(void *, CombatManager *);
extern "C" void CombatManager_StopModules(CombatManager *);
extern "C" void CombatManager_DeleteModules(CombatManager *);
extern "C" CombatManager *CombatManager_dtor(CombatManager *o, int unused) {
    if (o) {
        if (o->b0) fn_80164538(&sda_m6c50, o);
        if (!o->b) {
            o->b = 1;
            CombatManager_StopModules(o);
        }
        CombatManager_DeleteModules(o);
        if (o->navigator->fp) o->navigator->fp(o->navigator);
        if (o->navigator) o->navigator->d(1);
        if (o->steering->fp) o->steering->fp(o->steering);
        if (o->steering) o->steering->d(1);
    }
    return o;
}
