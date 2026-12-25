/* Ent_REMOVER_dtor @ 80177d00  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_REMOVER : UpdateListEntity { virtual void Start(); /* 0x80176c74 */ virtual void Stop(); /* 0x80176c94 */ virtual void Trigger(EntityInterface *who); /* 0x80176c98 */ virtual void reset(int); /* 0x80176d64 */ virtual ~Ent_REMOVER(); };
Ent_REMOVER::~Ent_REMOVER() {}
