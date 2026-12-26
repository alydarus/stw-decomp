/* Ent_ACT_ANIMATE_dtor @ 8003a840  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80313248. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_ANIMATE : CharacterOrder {
    virtual ~Ent_ACT_ANIMATE();
    virtual void ResetState();                  /* +94 80033cd8 */
    virtual void Think();                       /* +120 80033cf0 */
    virtual void OnEnter(EntityInterface *);    /* +124 80033fa0 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80033ff4 */
};
Ent_ACT_ANIMATE::~Ent_ACT_ANIMATE() {}
