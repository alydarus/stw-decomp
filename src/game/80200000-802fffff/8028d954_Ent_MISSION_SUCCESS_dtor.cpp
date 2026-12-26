/* Ent_MISSION_SUCCESS_dtor @ 8028d954  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80340028. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_MISSION_SUCCESS : EntityInterface {
    virtual ~Ent_MISSION_SUCCESS();
    virtual void Stop();                        /* +14 8028d9c4 */
    virtual void Trigger(EntityInterface *);    /* +18 8028d9c8 */
};
Ent_MISSION_SUCCESS::~Ent_MISSION_SUCCESS() {}
