/* Ent_MISSION_FAILED_dtor @ 8028d758  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80340148. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Effect { virtual ~Effect(); };
struct Ent_MISSION_FAILED : EntityInterface {
    Effect *effect;                             /* 0x14 */
    virtual ~Ent_MISSION_FAILED();
    virtual void Stop();                        /* +14 8028d84c */
    virtual void Trigger(EntityInterface *);    /* +18 8028d884 */
};
Ent_MISSION_FAILED::~Ent_MISSION_FAILED() {
    if (effect) {
        delete effect;
        effect = 0;
    }
}
