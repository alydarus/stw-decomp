/* Ent_SPAWN_AT_POSITION_dtor @ 8017422c  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032b9e0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SPAWN_AT_POSITION : EntityInterface {
    virtual ~Ent_SPAWN_AT_POSITION();
    virtual void Trigger(EntityInterface *);    /* +18 801742c8 */
};
Ent_SPAWN_AT_POSITION::~Ent_SPAWN_AT_POSITION() {}
