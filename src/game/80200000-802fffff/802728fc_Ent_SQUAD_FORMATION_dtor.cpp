/* Ent_SQUAD_FORMATION_dtor @ 802728fc  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033ef34. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SQUAD_FORMATION : SquadAct {
    virtual ~Ent_SQUAD_FORMATION();
    virtual void Think();                       /* +120 80272984 */
};
Ent_SQUAD_FORMATION::~Ent_SQUAD_FORMATION() {}
