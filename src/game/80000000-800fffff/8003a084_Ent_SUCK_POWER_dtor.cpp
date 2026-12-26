/* Ent_SUCK_POWER_dtor @ 8003a084  EXACT with GC/2.7 -O4,s -str pool (clone of template t4.cpp @ 80033280) */
/* Class table 80311fe0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SUCK_POWER : CharacterOrder {
    virtual ~Ent_SUCK_POWER();
    virtual void ResetState();                        /* +94 800397f4 */
    virtual void Think();                             /* +120 8003986c */
    virtual void OnEnter(EntityInterface *);          /* +124 800397f8 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 80039868 */
};
Ent_SUCK_POWER::~Ent_SUCK_POWER() {}
