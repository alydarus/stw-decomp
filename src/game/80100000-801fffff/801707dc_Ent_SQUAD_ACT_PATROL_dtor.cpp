/* Ent_SQUAD_ACT_PATROL_dtor @ 801707dc  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032b060: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_SQUAD_ACT_PATROL : SquadAct {
    virtual ~Ent_SQUAD_ACT_PATROL();
    virtual void Think();                             /* +120 80170864 */
};
Ent_SQUAD_ACT_PATROL::~Ent_SQUAD_ACT_PATROL() {}
