/* Order_Reaction_dtor @ 801d8f50  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 803311fc. */
/* Class table 803311fc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
inline void operator delete(void *) {}    /* the DOL has no call here */

struct Order_Reaction : CharacterOrder {
    virtual ~Order_Reaction();
    virtual void ResetState();                        /* +94 801d8efc */
    virtual void Think();                             /* +120 801d9610 */
    virtual void OnEnter(EntityInterface *);          /* +124 801d98d8 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 801d9988 */
};
Order_Reaction::~Order_Reaction() {}
