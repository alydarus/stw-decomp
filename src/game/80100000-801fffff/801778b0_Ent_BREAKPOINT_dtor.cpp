/* Ent_BREAKPOINT_dtor @ 801778b0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032c610: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_BREAKPOINT : EntityInterface {
    virtual ~Ent_BREAKPOINT();
    virtual void Trigger(EntityInterface *);          /* +18 80177920 */
};
Ent_BREAKPOINT::~Ent_BREAKPOINT() {}
