/* Order_Kick_dtor @ 8003a8c8  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80313394. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Order_Kick : CharacterOrder {
    virtual ~Order_Kick();
    virtual void ResetState();                  /* +94 80033a1c */
    virtual void Think();                       /* +120 80033ab4 */
    virtual void OnEnter(EntityInterface *);    /* +124 80033a30 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80033a88 */
};
Order_Kick::~Order_Kick() {}
