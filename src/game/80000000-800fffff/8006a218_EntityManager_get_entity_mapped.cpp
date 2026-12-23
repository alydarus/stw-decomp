/* 8006a218 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a218 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Entity {
    TEN(a) TEN(b) TEN(c)
    virtual void *f80();    /* vtable slot 0x80; 8006a260 returns the same */
};
struct EntityManager {
    char p0[0xc];
    Entity **entity;
    u32 count;
};
extern "C" void *EntityManager_get_entity_mapped(EntityManager *m, int id) {
    Entity *e = m->entity[id];
    if (e) return e->f80();
    return 0;
}
