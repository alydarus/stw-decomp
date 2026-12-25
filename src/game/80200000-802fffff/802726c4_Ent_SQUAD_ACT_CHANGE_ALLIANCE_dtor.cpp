/* Ent_SQUAD_ACT_CHANGE_ALLIANCE_dtor @ 802726c4  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033ea84. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SQUAD_ACT_CHANGE_ALLIANCE : SquadAct {
    virtual ~Ent_SQUAD_ACT_CHANGE_ALLIANCE();
    virtual u8 IsLastingAct();                  /* +cc 80272750 */
    virtual void Think();                       /* +120 8027274c */
};
Ent_SQUAD_ACT_CHANGE_ALLIANCE::~Ent_SQUAD_ACT_CHANGE_ALLIANCE() {}
