/* Ent_MAN_COUNTER_dtor @ 80173570  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_MAN_COUNTER : UpdateListEntity { virtual void Trigger(EntityInterface *who); /* 0x801735e8 */ virtual void OnMasterEnable(); /* 0x801737a0 */ virtual void OnMasterDisable(); /* 0x801737dc */ virtual void OnEnable(int); /* 0x801737fc */ virtual void OnDisable(int); /* 0x80173838 */ virtual ~Ent_MAN_COUNTER(); };
Ent_MAN_COUNTER::~Ent_MAN_COUNTER() {}
