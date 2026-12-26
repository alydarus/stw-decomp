/* Ent_REMOVE_ALL_CORPSES_dtor @ 80174368  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032b8c0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_REMOVE_ALL_CORPSES : EntityInterface {
    virtual ~Ent_REMOVE_ALL_CORPSES();
    virtual void Trigger(EntityInterface *);          /* +18 801743d0 */
};
Ent_REMOVE_ALL_CORPSES::~Ent_REMOVE_ALL_CORPSES() {}
