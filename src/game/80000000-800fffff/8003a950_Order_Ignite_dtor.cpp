/* Order_Ignite_dtor @ 8003a950  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803134e0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Order_Ignite : CharacterOrder {
    virtual ~Order_Ignite();
    virtual void ResetState();                  /* +94 80033760 */
    virtual void Think();                       /* +120 800337f8 */
    virtual void OnEnter(EntityInterface *);    /* +124 80033774 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 800337cc */
};
Order_Ignite::~Order_Ignite() {}
