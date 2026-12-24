/* 80174bd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MULTIMANAGER_cancel */
//CPP
#include "match/ctx.h"

struct E {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void h();
};
struct O {
    virtual void b0();
    virtual void b1();
    virtual void k();
    char p[0x20 - 4]; unsigned n; char q[0x2c - 0x24]; int *tab;
};
extern char D_8035B330[];
extern "C" E *EntityManager_get_entity_mapped(void *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void Entity_remove_from_update_list(void *);
extern "C" void Ent_MULTIMANAGER_cancel(O *o) {
    E *e;
    unsigned i;
    for (i = 0; i < o->n; i++) {
        e = EntityManager_get_entity_mapped(D_8035B330, o->tab[i]);
        if (e) { Entity_set_enabled(e, 0); e->h(); }
    }
    o->k();
    Entity_remove_from_update_list(o);
}
