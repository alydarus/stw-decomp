/* __dt__18Ent_SET_USE_TARGETFv @ 801bfe14  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bf0b4 forwards the EntityInterface pointer in r4 to 80067038. Slot +0x34 takes EntityInterface *. */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14). */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct TriggerArea : UpdateListEntity { virtual void OnMasterEnable(); /* 0x801cfbc4 */
    virtual void OnEnable(int); /* 0x801cfc08 */
    virtual void reset(int); /* 0x801cfc4c */
    virtual ~TriggerArea() {} };
struct Ent_SET_USE_TARGET : TriggerArea {
    virtual void Stop(); /* 0x801bebc4 */
    virtual void OnMasterEnable(); /* 0x801befac */
    virtual void OnMasterDisable(); /* 0x801befcc */
    virtual void OnEnable(int); /* 0x801befd0 */
    virtual void OnDisable(int); /* 0x801beff0 */
    virtual void reset(int); /* 0x801bf068 */
    virtual void minus(EntityInterface *who); /* 0x801bf0a8 */
    virtual ~Ent_SET_USE_TARGET();
};
Ent_SET_USE_TARGET::~Ent_SET_USE_TARGET() {}
