/* Ent_ACT_LEAVE_SQUAD_dtor @ 80234428  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033c344. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_LEAVE_SQUAD : EntityInterface {
    virtual ~Ent_ACT_LEAVE_SQUAD();
    virtual void Trigger(EntityInterface *);    /* +18 80234098 */
};
Ent_ACT_LEAVE_SQUAD::~Ent_ACT_LEAVE_SQUAD() {}
