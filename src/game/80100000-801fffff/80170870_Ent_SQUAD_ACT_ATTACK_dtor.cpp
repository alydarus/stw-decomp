/* Ent_SQUAD_ACT_ATTACK_dtor @ 80170870  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 8032b18c: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_SQUAD_ACT_ATTACK : SquadAct {
    virtual ~Ent_SQUAD_ACT_ATTACK();
    virtual void Think();                             /* +120 801706a4 */
    virtual void OnEnter();                           /* +124 801706a0 */
};
Ent_SQUAD_ACT_ATTACK::~Ent_SQUAD_ACT_ATTACK() {}
