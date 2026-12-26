/* Ent_PICKUP_RANDOMISER_dtor @ 8017d3e0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032d978: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PICKUP_RANDOMISER : EntityInterface {
    virtual ~Ent_PICKUP_RANDOMISER();
    virtual void Start();                             /* +10 8017d4ac */
    virtual void Trigger(EntityInterface *);          /* +18 8017d4bc */
    virtual void reset(int);                          /* +30 8017d694 */
};
Ent_PICKUP_RANDOMISER::~Ent_PICKUP_RANDOMISER() {}
