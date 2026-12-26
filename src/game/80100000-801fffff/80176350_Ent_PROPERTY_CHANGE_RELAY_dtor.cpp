/* Ent_PROPERTY_CHANGE_RELAY_dtor @ 80176350  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032d048: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
struct Ent_PROPERTY_CHANGE : EntityInterface { virtual void Trigger(EntityInterface *who); /* 0x80176030 */ virtual ~Ent_PROPERTY_CHANGE() {} };
struct Ent_PROPERTY_CHANGE_RELAY : Ent_PROPERTY_CHANGE {
    virtual ~Ent_PROPERTY_CHANGE_RELAY();
    virtual void Trigger(EntityInterface *);          /* +18 801763d8 */
};
Ent_PROPERTY_CHANGE_RELAY::~Ent_PROPERTY_CHANGE_RELAY() {}
