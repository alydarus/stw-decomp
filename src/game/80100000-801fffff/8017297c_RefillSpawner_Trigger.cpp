/* 8017297c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__13RefillSpawnerFP15EntityInterface */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct EntityInterface;
struct RefillSpawner {    /* vtable 0x8032BE8C */
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void Update();    /* vtable slot 0x120 */
    u16 id, x6;
    char p8[0x1c - 8];
    u8 active;
    void Trigger(EntityInterface *);
};
extern "C" u8 Entity_is_enabled(RefillSpawner *);    /* may the entity be triggered */
extern "C" void Entity_toggle_active(RefillSpawner *);    /* active: out of the list of active entities, else into it */
void RefillSpawner::Trigger(EntityInterface *) {
    if (Entity_is_enabled(this)) {
        Entity_toggle_active(this);
        if (active) Update();
    }
}
