/* Ent_ACT_PATHFIND_TO_POINT_dtor @ 8003a594  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312bcc. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_PATHFIND_TO_POINT : CharacterOrder {
    virtual ~Ent_ACT_PATHFIND_TO_POINT();
    virtual void Think();                       /* +120 800355e0 */
    virtual void OnEnter(EntityInterface *);    /* +124 80035510 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 800356b0 */
};
Ent_ACT_PATHFIND_TO_POINT::~Ent_ACT_PATHFIND_TO_POINT() {}
