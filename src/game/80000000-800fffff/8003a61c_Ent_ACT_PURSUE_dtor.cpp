/* Ent_ACT_PURSUE_dtor @ 8003a61c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312d18. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_PURSUE : CharacterOrder {
    virtual ~Ent_ACT_PURSUE();
    virtual void ResetState();                  /* +94 80034f04 */
    virtual void Think();                       /* +120 800350ec */
    virtual void OnEnter(EntityInterface *);    /* +124 80034e60 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80035380 */
};
Ent_ACT_PURSUE::~Ent_ACT_PURSUE() {}
