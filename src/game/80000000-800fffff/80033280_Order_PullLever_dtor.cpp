/* Order_PullLever_dtor @ 80033280  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8031362c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Order_PullLever : CharacterOrder {
    virtual ~Order_PullLever();
    virtual void ResetState();                  /* +94 80033308 */
    virtual void Think();                       /* +120 800333d0 */
    virtual void OnEnter(EntityInterface *);    /* +124 80033324 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 800333a4 */
};
Order_PullLever::~Order_PullLever() {}
