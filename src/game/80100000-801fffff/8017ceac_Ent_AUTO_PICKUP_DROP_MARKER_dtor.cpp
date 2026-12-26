/* Ent_AUTO_PICKUP_DROP_MARKER_dtor @ 8017ceac  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032dbc4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_AUTO_PICKUP_DROP_MARKER : EntityInterface {
    virtual ~Ent_AUTO_PICKUP_DROP_MARKER();
    virtual void Trigger(EntityInterface *);          /* +18 8017cf14 */
    virtual V *GetPosition();                         /* +98 8017d984 */
};
Ent_AUTO_PICKUP_DROP_MARKER::~Ent_AUTO_PICKUP_DROP_MARKER() {}
