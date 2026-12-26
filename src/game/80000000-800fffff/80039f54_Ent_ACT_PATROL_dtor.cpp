/* Ent_ACT_PATROL_dtor @ 80039f54  EXACT with GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) */
/* Class table 80313ca8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ACT_PATROL : CharacterOrder {
    virtual ~Ent_ACT_PATROL();
    virtual void ResetState();                        /* +94 8002fe14 */
    virtual void Think();                             /* +120 8002ff3c */
    virtual void OnEnter(EntityInterface *);          /* +124 8002fe84 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80030390 */
    virtual void OnReplaced();                        /* +12c 8002fe44 */
};
Ent_ACT_PATROL::~Ent_ACT_PATROL() {}
