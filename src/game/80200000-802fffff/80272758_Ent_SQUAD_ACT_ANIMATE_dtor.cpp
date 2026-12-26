/* Ent_SQUAD_ACT_ANIMATE_dtor @ 80272758  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033ebb0. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SQUAD_ACT_ANIMATE : SquadAct {
    virtual ~Ent_SQUAD_ACT_ANIMATE();
    virtual void Think();                       /* +120 802727e0 */
};
Ent_SQUAD_ACT_ANIMATE::~Ent_SQUAD_ACT_ANIMATE() {}
