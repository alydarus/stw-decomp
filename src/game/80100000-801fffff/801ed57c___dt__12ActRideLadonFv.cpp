/* __dt__12ActRideLadonFv @ 801ed57c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 803318a4: the class declares its destructor first, so the compiler writes the table with this source. */
/* Xbox ET_ACT_RIDE_LADON (177). GC 80067ad0 case 177 -> 80270640 -> 801ea118
   constructs order 61 with table 803318a4, whose destructor at +0x7c is 801ed57c.
   EntityInterface layout as in 801e8314. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct ActRideLadon : CharacterOrder {
    virtual ~ActRideLadon();
    virtual void ResetState();                        /* +94 801ea190 */
    virtual void Think();                             /* +120 801ea1d0 */
    virtual void OnEnter(EntityInterface *);          /* +124 801ea294 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 801ea2b0 */
};
ActRideLadon::~ActRideLadon() {}
