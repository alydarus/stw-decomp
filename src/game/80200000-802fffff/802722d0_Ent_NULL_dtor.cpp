/* Ent_NULL_dtor @ 802722d0  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033f500. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_NULL : EntityInterface {
    virtual ~Ent_NULL();
    virtual u8 IsNull();                        /* +d8 8027308c */
};
Ent_NULL::~Ent_NULL() {}
