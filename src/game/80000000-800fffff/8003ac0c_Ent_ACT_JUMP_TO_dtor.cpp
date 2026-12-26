/* Ent_ACT_JUMP_TO_dtor @ 8003ac0c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80313df4. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_JUMP_TO : CharacterOrder {
    virtual ~Ent_ACT_JUMP_TO();
    virtual void ResetState();                  /* +94 8002f9c4 */
    virtual void Think();                       /* +120 8002fa08 */
};
Ent_ACT_JUMP_TO::~Ent_ACT_JUMP_TO() {}
