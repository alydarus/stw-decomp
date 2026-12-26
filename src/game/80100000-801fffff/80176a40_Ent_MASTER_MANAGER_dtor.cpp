/* Ent_MASTER_MANAGER_dtor @ 80176a40  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032ccdc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_MASTER_MANAGER : EntityInterface {
    virtual ~Ent_MASTER_MANAGER();
    virtual void Trigger(EntityInterface *);          /* +18 80176ab0 */
};
Ent_MASTER_MANAGER::~Ent_MASTER_MANAGER() {}
