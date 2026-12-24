/* 8017d0d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032DA98Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~Entity_8031B858() {}    /* 0x8009a544 */
};
extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
struct Entity_8032DA98 : Entity_8031B858 {    /* vtable 0x8032DA98: triggers some of its targets now and then (0x8017d1a4) */
    Entity **target;
    int *x24;
    u8 x28, x29, x2a, x2b;
    int x2c;
    f32 x30, x34;
    virtual ~Entity_8032DA98();
    virtual void Trigger(Entity *who); /* 0x8017d168 */ virtual void f1C(); /* 0x8017d2a8 */
    virtual void f20(); /* 0x8017d2e4 */ virtual void OnEnable(); /* 0x8017d304 */
    virtual void OnDisable(); /* 0x8017d340 */
};
Entity_8032DA98::~Entity_8032DA98() {
    delete[] target;
    delete[] x24;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AFTER(Entity, x10, Shared_Entity, ent_flags));
