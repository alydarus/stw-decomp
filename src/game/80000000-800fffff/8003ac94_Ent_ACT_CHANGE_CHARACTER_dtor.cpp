/* Ent_ACT_CHANGE_CHARACTER_dtor @ 8003ac94  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8031408c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_CHANGE_CHARACTER : CharacterOrder {
    virtual ~Ent_ACT_CHANGE_CHARACTER();
    virtual void ResetState();                  /* +94 8002f51c */
    virtual void Think();                       /* +120 8002f450 */
    virtual void OnEnter(EntityInterface *);    /* +124 8002f520 */
};
Ent_ACT_CHANGE_CHARACTER::~Ent_ACT_CHANGE_CHARACTER() {}
