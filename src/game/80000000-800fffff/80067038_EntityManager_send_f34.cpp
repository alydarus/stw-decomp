/* 80067038 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_send_f34 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Entity {
    TEN(a)
    virtual void b0();
    virtual void f34(Entity *who);    /* vtable slot 0x34 */
};
struct EntityManager {
    char p0[0xc];
    Entity **entity;
    u32 count;
};
extern "C" void EntityManager_send_f34(EntityManager *m, u32 id, Entity *arg) {
    if (id != 0) m->entity[id]->f34(arg);
}
