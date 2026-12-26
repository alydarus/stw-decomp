/* Ent_PROPERTY_CHANGE_dtor @ 80175fc0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032d168: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PROPERTY_CHANGE : EntityInterface {
    virtual ~Ent_PROPERTY_CHANGE();
    virtual void Trigger(EntityInterface *);          /* +18 80176030 */
};
Ent_PROPERTY_CHANGE::~Ent_PROPERTY_CHANGE() {}
