/* __dt__12ActRideLadonFv @ 801ed57c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_ACT_RIDE_LADON (177). GC 80067ad0 case 177 -> 80270640 -> 801ea118
   constructs order 61 with table 803318a4, whose destructor at +0x7c is 801ed57c.
   EntityInterface layout as in 801e8314. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    unsigned short id, uid;
    void *x8;
    EntityInterface *parent;
    virtual ~EntityInterface() { x8 = 0; parent = 0; }
};
struct Order : EntityInterface { virtual ~Order() {} };
struct CharacterOrder : Order { virtual void Trigger(EntityInterface *who); /* 0x8002eb34 */
    virtual ~CharacterOrder() {} };
struct ActRideLadon : CharacterOrder { virtual ~ActRideLadon(); };
ActRideLadon::~ActRideLadon() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent));
