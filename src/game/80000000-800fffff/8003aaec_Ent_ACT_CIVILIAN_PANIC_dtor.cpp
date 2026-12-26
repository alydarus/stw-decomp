/* Ent_ACT_CIVILIAN_PANIC_dtor @ 8003aaec  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80313a10. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_CIVILIAN_PANIC : CharacterOrder {
    virtual ~Ent_ACT_CIVILIAN_PANIC();
    virtual void ResetState();                  /* +94 800310cc */
    virtual void Think();                       /* +120 8003128c */
    virtual void OnEnter(EntityInterface *);    /* +124 80031130 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 800311e8 */
};
Ent_ACT_CIVILIAN_PANIC::~Ent_ACT_CIVILIAN_PANIC() {}
