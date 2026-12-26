/* Ent_ACT_RESURRECT_dtor @ 802082e0  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803380b8. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_RESURRECT : CharacterOrder {
    virtual ~Ent_ACT_RESURRECT();
    virtual void ResetState();                  /* +94 80208204 */
    virtual void Think();                       /* +120 80208254 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80208230 */
};
Ent_ACT_RESURRECT::~Ent_ACT_RESURRECT() {}
