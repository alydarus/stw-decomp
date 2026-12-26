/* Ent_ACTIVITY_SPAWN_ARES_CLONE_dtor @ 80258724  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033dfcc. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACTIVITY_SPAWN_ARES_CLONE : CharacterOrder {
    virtual ~Ent_ACTIVITY_SPAWN_ARES_CLONE();
    virtual void ResetState();                  /* +94 802587ac */
    virtual void Think();                       /* +120 80258a00 */
    virtual void OnEnter(EntityInterface *);    /* +124 802587c0 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 802589f4 */
};
Ent_ACTIVITY_SPAWN_ARES_CLONE::~Ent_ACTIVITY_SPAWN_ARES_CLONE() {}
