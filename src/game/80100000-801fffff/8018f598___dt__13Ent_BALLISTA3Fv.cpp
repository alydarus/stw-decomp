/* 8018f598 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_BALLISTA3Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8032e4f4 and 80330218 (both tables +0x30) point to the inherited 801cfc4c, which clears +0x20. */
/* GC 8018f428 installs 8032e4c4 and uses "entity_classes_ballista.cpp" (8032e4a8). 8006901c names type 0x9c ET_BALLISTA3. 8018f598 reinstalls that table and deletes the child at +0x194. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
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
struct TriggerArea : UpdateListEntity {    /* vtable 0x803301E8 */
    u32 count;
    int x24, x28;
    int once;
    int condition;
    int x34[4];
    virtual ~TriggerArea() {}
    virtual void OnMasterEnable(); /* 0x801cfbc4 */ virtual void OnEnable(int); /* 0x801cfc08 */
    virtual void reset(int); /* 0x801cfc4c */
};
struct Ent_BALLISTA3 : TriggerArea {    /* vtable 0x8032E4C4 */
    char p44[0x150];
    EntityInterface *child;
    virtual ~Ent_BALLISTA3();
    virtual void Start(); /* 0x8018f9b0 */ virtual void Stop(); /* 0x8018fc90 */
    virtual void Trigger(EntityInterface *who); /* 0x8018fce0 */ virtual void OnMasterEnable(); /* 0x80190034 */
    virtual void OnMasterDisable(); /* 0x80190068 */ virtual void OnEnable(int); /* 0x80190088 */
    virtual void OnDisable(int); /* 0x801900bc */
};
Ent_BALLISTA3::~Ent_BALLISTA3() {
    delete child;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
