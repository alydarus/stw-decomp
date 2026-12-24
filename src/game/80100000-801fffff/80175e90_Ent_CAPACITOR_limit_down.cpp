/* 80175e90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func limit_down__13Ent_CAPACITORFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void limit_down();
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Ent_CAPACITOR : Entity {    /* vtable 0x8032D288: waits until enough others have triggered it */
    int x14;
    int wanted, arrived;
    int x20;
    u32 counter;    /* number of an entity that knows how many are wanted, or 0 */
    virtual void limit_down();
};
void Ent_CAPACITOR::limit_down() {
    wanted--;
    arrived--;
    Trigger(this);
}
