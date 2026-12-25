/* Ent_SQUAD_ACT_TOGGLE_VIP_dtor @ 802723f4  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033e4b4. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SQUAD_ACT_TOGGLE_VIP : SquadAct {
    virtual ~Ent_SQUAD_ACT_TOGGLE_VIP();
    virtual u8 IsLastingAct();                  /* +cc 80272480 */
    virtual void Think();                       /* +120 8027247c */
};
Ent_SQUAD_ACT_TOGGLE_VIP::~Ent_SQUAD_ACT_TOGGLE_VIP() {}
