/* Ent_ACT_MURDER_dtor @ 8003a6a4  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312e64. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_MURDER : CharacterOrder {
    virtual ~Ent_ACT_MURDER();
    virtual void ResetState();                  /* +94 8003a72c */
    virtual void Think();                       /* +120 80034b54 */
    virtual void OnEnter(EntityInterface *);    /* +124 80034cac */
};
Ent_ACT_MURDER::~Ent_ACT_MURDER() {}
