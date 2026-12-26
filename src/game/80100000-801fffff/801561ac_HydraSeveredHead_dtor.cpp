/* HydraSeveredHead_dtor @ 801561ac  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 80323be8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct HydraSeveredHead : CharacterOrder {
    virtual ~HydraSeveredHead();
    virtual void ResetState();                        /* +94 80156234 */
    virtual void Think();                             /* +120 8014e618 */
    virtual void OnEnter(EntityInterface *);          /* +124 8014e598 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8014e614 */
    virtual void OnDamage(EntityInterface *, int, int, EntityInterface *);/* +138 80156240 */
    virtual void UpdateDetector(EntityInterface *, u8);/* +13c 80156244 */
};
HydraSeveredHead::~HydraSeveredHead() {}
