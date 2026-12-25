/* Ent_TIMER_dtor @ 801764cc  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };    /* vtable 0x8031B858 */
struct Ent_TIMER : UpdateListEntity { virtual void vm3(); /* 0x80176690 */ virtual void Start(); /* 0x80176560 */ virtual void Trigger(EntityInterface *who); /* 0x80176594 */ virtual void reset(int); /* 0x8017665c */ virtual ~Ent_TIMER(); };
Ent_TIMER::~Ent_TIMER() {}
