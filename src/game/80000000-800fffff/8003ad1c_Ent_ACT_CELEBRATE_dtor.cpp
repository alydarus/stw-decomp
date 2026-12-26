/* Ent_ACT_CELEBRATE_dtor @ 8003ad1c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803141d8. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_CELEBRATE : CharacterOrder {
    virtual ~Ent_ACT_CELEBRATE();
    virtual void ResetState();                  /* +94 8003ada4 */
    virtual void Think();                       /* +120 8002f294 */
    virtual void OnEnter(EntityInterface *);    /* +124 8002f364 */
};
Ent_ACT_CELEBRATE::~Ent_ACT_CELEBRATE() {}
