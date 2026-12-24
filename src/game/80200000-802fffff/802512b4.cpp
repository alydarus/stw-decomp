/* 802512b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802512b4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct E { char p[0xc4]; int xc4; char pc8[0x234 - 0xc8]; F8 f234; char p235[0x24c - 0x235]; F8 f24c; F8 f24d; char p24e[0x31a - 0x24e]; s16 x31a; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual E *v42(); };
struct D { char p[0x40]; };
struct O { char p[0x14]; int x14; int x18; int x1c; };
extern "C" D D_8035b330;
extern "C" D D_803c8678;
extern "C" R *EntityManager_get_entity_mapped(D *, int);
extern "C" void Character_ApplyDamage(E *, int, int, int);
extern "C" void Light__5BurnsFP9Charactersfi(D *, E *, s16, float, int);
extern "C" void Burns_StartGassed(D *, E *, s16, float, int);
extern "C" void Character_Gib(E *, E *);
extern "C" void Activities_StartFallLoop(F8 *);
extern "C" void Activities_StartDeathStanding_v1(F8 *, E *, int);
extern "C" void Entity_trigger_target(O *, int);
extern "C" void fn_802512b4(O *o, int a);
static inline void kill(E *e) {
    if (e->x31a > 0) return;
    if (e->xc4 == 0x15) {
        Character_Gib(e, 0);
        return;
    }
    {
        F8 *f = &e->f24c;
        f->a1 = 1;
        f->a4 = 1;
        f[1].a3 = 1;
        if (e->f234.a0) Activities_StartFallLoop(f);
        else Activities_StartDeathStanding_v1(f, e, 0);
    }
}
void fn_802512b4(O *o, int a) {
    E *e = EntityManager_get_entity_mapped(&D_8035b330, o->x14)->v42();
    if (e) {
        switch (o->x1c) {
        case 0:
            Character_ApplyDamage(e, o->x18, 0, 0);
            break;
        case 1:
            Light__5BurnsFP9Charactersfi(&D_803c8678, e, o->x18, 3.0f, 0);
            break;
        case 2:
            Burns_StartGassed(&D_803c8678, e, o->x18, 3.0f, 0);
            break;
        }
        kill(e);
    }
    Entity_trigger_target(o, a);
}
