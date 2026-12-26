/* Ent_ACT_ATTACK_INANIMATE_dtor @ 8003a364  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8031269c. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_ATTACK_INANIMATE : CharacterOrder {
    virtual ~Ent_ACT_ATTACK_INANIMATE();
    virtual void ResetState();                  /* +94 80036c94 */
    virtual void Think();                       /* +120 800367e8 */
    virtual void OnEnter(EntityInterface *);    /* +124 80036cf4 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80036d74 */
};
Ent_ACT_ATTACK_INANIMATE::~Ent_ACT_ATTACK_INANIMATE() {}
