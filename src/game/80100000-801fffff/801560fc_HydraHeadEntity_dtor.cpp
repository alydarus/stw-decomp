/* HydraHeadEntity_dtor @ 801560fc  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Order : EntityInterface { virtual ~Order() {} };    /* vtable 0x80311D24 */
struct CharacterOrder : Order { virtual void Trigger(EntityInterface *who); /* 0x8002eb34 */ virtual ~CharacterOrder() {} };    /* vtable 0x803145BC */
struct Ent_ACT_HYDRA_HEAD : CharacterOrder { virtual ~Ent_ACT_HYDRA_HEAD() {} };
struct HydraHeadEntity : Ent_ACT_HYDRA_HEAD { virtual ~HydraHeadEntity(); };
HydraHeadEntity::~HydraHeadEntity() {}
