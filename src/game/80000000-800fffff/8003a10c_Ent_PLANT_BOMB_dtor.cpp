/* Ent_PLANT_BOMB_dtor @ 8003a10c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8031212c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PLANT_BOMB : CharacterOrder {
    virtual ~Ent_PLANT_BOMB();
    virtual void ResetState();                  /* +94 80039624 */
    virtual void Think();                       /* +120 80039630 */
    virtual void OnEnter(EntityInterface *);    /* +124 80039628 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8003962c */
};
Ent_PLANT_BOMB::~Ent_PLANT_BOMB() {}
