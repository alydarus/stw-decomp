/* Ent_REPOSITION_CHARACTER_dtor @ 8003a47c  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80312934. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_REPOSITION_CHARACTER : CharacterOrder {
    virtual ~Ent_REPOSITION_CHARACTER();
    virtual void ResetState();                  /* +94 80035b90 */
    virtual void Think();                       /* +120 80035b9c */
};
Ent_REPOSITION_CHARACTER::~Ent_REPOSITION_CHARACTER() {}
