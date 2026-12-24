/* 8017d0d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__25Ent_AUTO_PICKUP_GENERATORFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 target_id, uid;
    int x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Ent_AUTO_PICKUP_GENERATOR : UpdateListEntity {    /* vtable 0x8032DA98: triggers some of its targets now and then (0x8017d1a4) */
    EntityInterface **target;
    int *x24;
    u8 x28, x29, x2a, x2b;
    int x2c;
    f32 x30, x34;
    virtual ~Ent_AUTO_PICKUP_GENERATOR();
    virtual void Trigger(EntityInterface *who); /* 0x8017d168 */ virtual void f1C(); /* 0x8017d2a8 */
    virtual void f20(); /* 0x8017d2e4 */ virtual void OnEnable(); /* 0x8017d304 */
    virtual void OnDisable(); /* 0x8017d340 */
};
Ent_AUTO_PICKUP_GENERATOR::~Ent_AUTO_PICKUP_GENERATOR() {
    delete[] target;
    delete[] x24;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
