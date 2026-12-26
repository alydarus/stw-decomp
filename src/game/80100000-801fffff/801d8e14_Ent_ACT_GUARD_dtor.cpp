/* __dt__13Ent_ACT_GUARDFv @ 801d8e14  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80331058: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_ACT_GUARD : CharacterOrder {
    virtual ~Ent_ACT_GUARD();
    virtual void Think();                             /* +120 801d8664 */
    virtual void OnEnter(EntityInterface *);          /* +124 801d8500 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 801d8bb8 */
};
Ent_ACT_GUARD::~Ent_ACT_GUARD() {}
