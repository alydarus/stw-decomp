/* Ent_ACTIVITY_FORWARDER_dtor @ 80177474  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032c850. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACTIVITY_FORWARDER : EntityInterface {
    virtual ~Ent_ACTIVITY_FORWARDER();
    virtual void Trigger(EntityInterface *);    /* +18 801774dc */
};
Ent_ACTIVITY_FORWARDER::~Ent_ACTIVITY_FORWARDER() {}
