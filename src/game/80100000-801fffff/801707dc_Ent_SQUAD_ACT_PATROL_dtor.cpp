/* Ent_SQUAD_ACT_PATROL_dtor @ 801707dc  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short a, b; int c, d; virtual ~EntityInterface() { c = 0; d = 0; } };
struct Order : EntityInterface { virtual ~Order() {} };    /* vtable 0x80311D24 */
struct SquadAct : Order { virtual void Trigger(EntityInterface *who); /* 0x80170514 */ virtual ~SquadAct() {} };
struct Ent_SQUAD_ACT_PATROL : SquadAct { virtual ~Ent_SQUAD_ACT_PATROL(); };
Ent_SQUAD_ACT_PATROL::~Ent_SQUAD_ACT_PATROL() {}
