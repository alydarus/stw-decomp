/* Ent_ACT_ATTACK_dtor @ 8003a730  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312fb0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_ATTACK : CharacterOrder {
    virtual ~Ent_ACT_ATTACK();
    virtual void ResetState();                  /* +94 800344b8 */
    virtual void Think();                       /* +120 80034850 */
    virtual void OnEnter(EntityInterface *);    /* +124 800344bc */
};
Ent_ACT_ATTACK::~Ent_ACT_ATTACK() {}
