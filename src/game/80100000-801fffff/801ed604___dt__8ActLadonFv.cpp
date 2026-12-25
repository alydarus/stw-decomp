/* __dt__8ActLadonFv @ 801ed604  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_ACT_LADON (175). GC 80067ad0 case 175 -> 80270520 -> 801e9324
   constructs order 60 with table 803319f0, whose destructor at +0x7c is 801ed604.
   EntityInterface layout as in 801e8314. */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    unsigned short id, uid;
    void *x8;
    EntityInterface *parent;
    virtual ~EntityInterface() { x8 = 0; parent = 0; }
};
struct Order : EntityInterface { virtual ~Order() {} };
struct CharacterOrder : Order { virtual void Trigger(EntityInterface *who); /* 0x8002eb34 */
    virtual ~CharacterOrder() {} };
struct ActLadon : CharacterOrder { virtual ~ActLadon(); };
ActLadon::~ActLadon() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent));
