/* 80176594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__15Entity_8032CF1CFP6Entity */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable();
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
};
struct Entity_8032CF1C : Entity_8031B858 {    /* vtable 0x8032CF1C */
    virtual void f10();    /* 0x80176560 */
    virtual void Trigger(Entity *who);
};
extern "C" {
void Entity_toggle_active(Entity *);
u8 Entity_is_enabled(Entity *);    /* enabled, with its parents */
}
void Entity_8032CF1C::Trigger(Entity *who) {
    if (Entity_is_enabled(this)) {
        if (!active) f10();
        Entity_toggle_active(this);
    }
}
