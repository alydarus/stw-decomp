/* Ent_WORLDSPAWN_ANIM_dtor @ 80234624  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033c8f0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_WORLDSPAWN_ANIM : EntityInterface {
    virtual ~Ent_WORLDSPAWN_ANIM();
    virtual void Trigger(EntityInterface *);    /* +18 80234714 */
};
Ent_WORLDSPAWN_ANIM::~Ent_WORLDSPAWN_ANIM() {}
