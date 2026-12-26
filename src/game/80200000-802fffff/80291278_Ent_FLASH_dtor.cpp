/* Ent_FLASH_dtor @ 80291278  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80342420. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_FLASH : EntityInterface {
    virtual ~Ent_FLASH();
    virtual void Trigger(EntityInterface *);    /* +18 802912e0 */
};
Ent_FLASH::~Ent_FLASH() {}
