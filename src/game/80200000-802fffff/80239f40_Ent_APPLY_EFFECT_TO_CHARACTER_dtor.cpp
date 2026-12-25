/* Ent_APPLY_EFFECT_TO_CHARACTER_dtor @ 80239f40  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033d11c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_APPLY_EFFECT_TO_CHARACTER : EntityInterface {
    virtual ~Ent_APPLY_EFFECT_TO_CHARACTER();
    virtual void Trigger(EntityInterface *);    /* +18 80239b0c */
};
Ent_APPLY_EFFECT_TO_CHARACTER::~Ent_APPLY_EFFECT_TO_CHARACTER() {}
