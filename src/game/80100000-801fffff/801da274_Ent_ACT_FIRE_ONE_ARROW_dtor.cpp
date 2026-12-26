/* __dt__22Ent_ACT_FIRE_ONE_ARROWFv @ 801da274  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 128 to 8026e5ac, which builds this class (vtable 80331348);
   8006901c holds "ET_ACT_FIRE_ONE_ARROW" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80331348: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_ACT_FIRE_ONE_ARROW : CharacterOrder {
    virtual ~Ent_ACT_FIRE_ONE_ARROW();
    virtual void Think();                             /* +120 801d9ef4 */
};
Ent_ACT_FIRE_ONE_ARROW::~Ent_ACT_FIRE_ONE_ARROW() {}
