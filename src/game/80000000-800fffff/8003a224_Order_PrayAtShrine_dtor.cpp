/* Order_PrayAtShrine_dtor @ 8003a224  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803123c4. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Order_PrayAtShrine : CharacterOrder {
    virtual ~Order_PrayAtShrine();
    virtual void ResetState();                  /* +94 800392e4 */
    virtual void Think();                       /* +120 800390a8 */
    virtual void OnEnter(EntityInterface *);    /* +124 800392f0 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80039388 */
};
Order_PrayAtShrine::~Order_PrayAtShrine() {}
