/* 80176970 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnable__15Entity_8032CDFCFv */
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
struct Entity_8032CDFC : Entity {    /* vtable 0x8032CDFC */
    virtual void f1C();    /* 0x80176858 */
    virtual void OnEnable();
};
extern "C" u8 fn_80066434(Entity *);    /* enabled, with its parents */
void Entity_8032CDFC::OnEnable() {
    if (fn_80066434(this)) f1C();
}
