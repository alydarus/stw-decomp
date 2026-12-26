/* Ent_ACTIVITY_SPAWN_ZOMBIE_dtor @ 8003a7b8  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 803130fc. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACTIVITY_SPAWN_ZOMBIE : CharacterOrder {
    virtual ~Ent_ACTIVITY_SPAWN_ZOMBIE();
    virtual void ResetState();                  /* +94 80034150 */
    virtual void Think();                       /* +120 80034250 */
    virtual void OnEnter(EntityInterface *);    /* +124 8003415c */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 800341b4 */
};
Ent_ACTIVITY_SPAWN_ZOMBIE::~Ent_ACTIVITY_SPAWN_ZOMBIE() {}
