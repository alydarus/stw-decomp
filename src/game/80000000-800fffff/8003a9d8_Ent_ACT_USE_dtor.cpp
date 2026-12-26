/* Ent_ACT_USE_dtor @ 8003a9d8  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80313778. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_USE : CharacterOrder {
    virtual ~Ent_ACT_USE();
    virtual void ResetState();                  /* +94 8003aa60 */
    virtual void Think();                       /* +120 80032ef8 */
    virtual void OnEnter(EntityInterface *);    /* +124 80032eb4 */
};
Ent_ACT_USE::~Ent_ACT_USE() {}
