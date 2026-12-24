/* 800ed2ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Walk_TriggerLadderBetween */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct P { char p0[4]; float x4; };
struct Q { char p0[6]; u16 x6; };
#define D4(n) virtual void d##n##a(); virtual void d##n##b(); virtual void d##n##c(); virtual void d##n##d();
struct A {
    D4(0) D4(1) D4(2) D4(3) D4(4) D4(5) D4(6) D4(7) D4(8)
    virtual P *v98();
    D4(9) D4(10) D4(11) D4(12)
    virtual void d13a(); virtual void d13b(); virtual void d13c();
    virtual A *vE8();
    virtual void d14a(); virtual void d14b();
    virtual A *vF4();
    char p4[2];
    u16 x6;
};
extern "C" int Ent_LADDER_get_back_node(A *);
extern "C" int Ent_LADDER_get_there_node(A *);
extern "C" void EntityManager_trigger(void *, u16, void *);
extern "C" char D_8035b330[];
extern "C" int Walk_TriggerLadderBetween(void *, void *, A *, A *);
int Walk_TriggerLadderBetween(void *x, void *y, A *a, A *b) {
    A *c;
    if (!b) b = a->vE8();
    if (!b) return 0;
    c = a->vF4();
    if (c) {
        bool ok = 0;
        if (a->v98()->x4 > c->v98()->x4 && b->v98()->x4 < c->v98()->x4) ok = Ent_LADDER_get_back_node(c) != -1;
        else if (a->v98()->x4 < c->v98()->x4 && b->v98()->x4 > c->v98()->x4) ok = Ent_LADDER_get_there_node(c) != -1;
        if (ok) {
            EntityManager_trigger(D_8035b330, a->vF4()->x6, y);
            return 1;
        }
    }
    return 0;
}
