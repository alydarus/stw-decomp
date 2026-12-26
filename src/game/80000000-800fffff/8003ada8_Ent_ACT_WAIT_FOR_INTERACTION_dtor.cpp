/* Ent_ACT_WAIT_FOR_INTERACTION_dtor @ 8003ada8  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80314324. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_WAIT_FOR_INTERACTION : CharacterOrder {
    virtual ~Ent_ACT_WAIT_FOR_INTERACTION();
    virtual void ResetState();                  /* +94 8003ae30 */
    virtual void Use(EntityInterface *, u8);    /* +104 8002f0a4 */
    virtual void Think();                       /* +120 8002ef3c */
    virtual void OnEnter(EntityInterface *);    /* +124 8002f12c */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8002f13c */
};
Ent_ACT_WAIT_FOR_INTERACTION::~Ent_ACT_WAIT_FOR_INTERACTION() {}
