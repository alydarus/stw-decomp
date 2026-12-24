/* 8028e07c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func __dt__16Ent_MOCAP_ENTITYFv */
//CPP
#include "match/ctx.h"

// variant 3:  / for (u32 i = 0; i < 4; i++) { 
extern "C" void Memory_Free(void *);
struct V { virtual ~V(); };
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_MOCAP_ENTITY;
extern Ent_MOCAP_ENTITY *sda13_m6040;
struct Ent_MOCAP_ENTITY : UpdateListEntity {
    char pad[0x34 - 0x10];
    void *arr[4];
    V *v;
    virtual void f10(); /* 0x8028e2f0 */ virtual void f14(); /* 0x8028e338 */ virtual void Trigger(EntityInterface *who); /* 0x8028e35c */ virtual void f1C(); /* 0x8028e604 */ virtual void f20(); /* 0x8028e624 */ virtual void OnEnable(); /* 0x8028e644 */ virtual void OnDisable(); /* 0x8028e664 */ virtual ~Ent_MOCAP_ENTITY();
    void operator delete(void *p) { Memory_Free(p); }
};
Ent_MOCAP_ENTITY::~Ent_MOCAP_ENTITY() {
    if (sda13_m6040 == this) sda13_m6040 = 0;
    if (v) delete v;
    for (u32 i = 0; i < 4; i++) { if (arr[i]) { Memory_Free(arr[i]); arr[i] = 0; } }
}
