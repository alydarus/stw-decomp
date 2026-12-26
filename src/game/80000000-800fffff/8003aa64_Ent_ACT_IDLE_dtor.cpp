/* Ent_ACT_IDLE_dtor @ 8003aa64  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803138c4. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_IDLE : CharacterOrder {
    virtual ~Ent_ACT_IDLE();
    virtual void ResetState();                  /* +94 8003272c */
    virtual void Think();                       /* +120 80032744 */
};
Ent_ACT_IDLE::~Ent_ACT_IDLE() {}
