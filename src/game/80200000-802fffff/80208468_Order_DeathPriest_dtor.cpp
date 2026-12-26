/* Order_DeathPriest_dtor @ 80208468  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 803384c4. */
/* Class table 803384c4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
inline void operator delete(void *) {}    /* the DOL has no call here */

struct Order_Death : CharacterOrder {    /* vtable 0x803388e4 */
    virtual ~Order_Death() {}
    virtual void ResetState();
    virtual void Think();
    virtual void OnEnter(EntityInterface *);
    virtual void OnLeave(EntityInterface *, CharacterOrder *);
    virtual void SetTarget(void);
    virtual int GetTarget(void);
    virtual void *FindMark(void);
    virtual int IsTimeUp(void);
    virtual f32 GetTimer(void);
};
struct Order_DeathPriest : Order_Death {
    virtual ~Order_DeathPriest();
    virtual void ResetState();                        /* +94 80207164 */
    virtual void Think();                             /* +120 80206f84 */
    virtual void OnEnter(EntityInterface *);          /* +124 80206fa4 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80207160 */
};
Order_DeathPriest::~Order_DeathPriest() {}
