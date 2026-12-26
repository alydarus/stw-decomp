/* Ent_FADE_OUT_dtor @ 8022c224  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033b180. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_FADE_OUT : EntityInterface {
    virtual ~Ent_FADE_OUT();
    virtual void Trigger(EntityInterface *);    /* +18 8022c28c */
};
Ent_FADE_OUT::~Ent_FADE_OUT() {}
