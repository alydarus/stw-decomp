/* Ent_SQUAD_ACT_CELEBRATE_dtor @ 80272518  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033e700. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SQUAD_ACT_CELEBRATE : SquadAct {
    virtual ~Ent_SQUAD_ACT_CELEBRATE();
    virtual void Think();                       /* +120 802725a0 */
};
Ent_SQUAD_ACT_CELEBRATE::~Ent_SQUAD_ACT_CELEBRATE() {}
