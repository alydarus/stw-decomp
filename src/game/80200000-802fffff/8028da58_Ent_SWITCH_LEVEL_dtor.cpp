/* Ent_SWITCH_LEVEL_dtor @ 8028da58  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033ff08. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SWITCH_LEVEL : EntityInterface {
    virtual ~Ent_SWITCH_LEVEL();
    virtual void Trigger(EntityInterface *);    /* +18 8028dac0 */
};
Ent_SWITCH_LEVEL::~Ent_SWITCH_LEVEL() {}
