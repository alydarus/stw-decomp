/* Ent_ACT_KILLZONE_BALLISTA3_dtor @ 8003a50c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312a80. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_KILLZONE_BALLISTA3 : CharacterOrder {
    virtual ~Ent_ACT_KILLZONE_BALLISTA3();
    virtual void Think();                       /* +120 80035850 */
    virtual void OnEnter(EntityInterface *);    /* +124 80035988 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80035a34 */
    virtual struct Ent_BALLISTA3 *GetBallista();                  /* +148 80035a38 */
};
Ent_ACT_KILLZONE_BALLISTA3::~Ent_ACT_KILLZONE_BALLISTA3() {}
