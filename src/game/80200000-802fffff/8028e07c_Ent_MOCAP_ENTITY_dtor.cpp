/* 8028e07c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func __dt__16Ent_MOCAP_ENTITYFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

// variant 3:  / for (u32 i = 0; i < 4; i++) { 
extern "C" void Memory_Free(void *);
struct V { virtual ~V(); };
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_MOCAP_ENTITY;
extern Ent_MOCAP_ENTITY *sda13_m6040;
struct Ent_MOCAP_ENTITY : UpdateListEntity {
    char pad[0x34 - 0x10];
    void *arr[4];
    V *v;
    virtual void Start(); /* 0x8028e2f0 */ virtual void Stop(); /* 0x8028e338 */ virtual void Trigger(EntityInterface *who); /* 0x8028e35c */ virtual void OnMasterEnable(); /* 0x8028e604 */ virtual void OnMasterDisable(); /* 0x8028e624 */ virtual void OnEnable(int); /* 0x8028e644 */ virtual void OnDisable(int); /* 0x8028e664 */ virtual ~Ent_MOCAP_ENTITY();
    void operator delete(void *p) { Memory_Free(p); }
};
Ent_MOCAP_ENTITY::~Ent_MOCAP_ENTITY() {
    if (sda13_m6040 == this) sda13_m6040 = 0;
    if (v) delete v;
    for (u32 i = 0; i < 4; i++) { if (arr[i]) { Memory_Free(arr[i]); arr[i] = 0; } }
}
