/* __dt__12ActRideLadonFv @ 801ed57c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_ACT_RIDE_LADON (177). GC 80067ad0 case 177 -> 80270640 -> 801ea118
   constructs order 61 with table 803318a4, whose destructor at +0x7c is 801ed57c.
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
struct ActRideLadon : CharacterOrder { virtual ~ActRideLadon(); };
ActRideLadon::~ActRideLadon() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent));
