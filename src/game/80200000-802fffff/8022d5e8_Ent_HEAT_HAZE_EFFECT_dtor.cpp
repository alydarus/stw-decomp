/* Ent_HEAT_HAZE_EFFECT_dtor @ 8022d5e8  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033b520. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_HEAT_HAZE_EFFECT : EntityInterface {
    virtual ~Ent_HEAT_HAZE_EFFECT();
    virtual void Start();                       /* +10 8022d650 */
    virtual void Stop();                        /* +14 8022d65c */
    virtual void Trigger(EntityInterface *);    /* +18 8022d668 */
};
Ent_HEAT_HAZE_EFFECT::~Ent_HEAT_HAZE_EFFECT() {}
