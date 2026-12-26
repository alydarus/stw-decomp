/* __dt__8ActLadonFv @ 801ed604  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 803319f0: the class declares its destructor first, so the compiler writes the table with this source. */
/* Xbox ET_ACT_LADON (175). GC 80067ad0 case 175 -> 80270520 -> 801e9324
   constructs order 60 with table 803319f0, whose destructor at +0x7c is 801ed604.
   EntityInterface layout as in 801e8314. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct ActLadon : CharacterOrder {
    virtual ~ActLadon();
    virtual void ResetState();                        /* +94 801e9378 */
    virtual void Think();                             /* +120 801e93f8 */
    virtual void OnEnter(EntityInterface *);          /* +124 801ea058 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 801ea074 */
    virtual void OnDamage(EntityInterface *, int, int, EntityInterface *);/* +138 801e9ee8 */
};
ActLadon::~ActLadon() {}
