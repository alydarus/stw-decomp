/* Order_DeathExplosive_dtor @ 802083d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x7c of the class table 80338364. */
/* Class table 80338364: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Order_DeathExplosive : Order_Death {
    virtual ~Order_DeathExplosive();
    virtual void ResetState();                        /* +94 80207648 */
    virtual void Think();                             /* +120 8020724c */
    virtual void OnEnter(EntityInterface *);          /* +124 802074c0 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80207644 */
    virtual void SetTarget(void);                     /* +14c 80208438 */
    virtual int GetTarget(void);                      /* +150 80208440 */
    virtual void *FindMark(void);                     /* +154 802076e8 */
    virtual int IsTimeUp(void);                       /* +158 80208448 */
    virtual f32 GetTimer(void);                       /* +15c 80208460 */
};
Order_DeathExplosive::~Order_DeathExplosive() {}
