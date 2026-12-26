/* Actaf_LadonFlapImpact_dtor @ 801ec974  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ec7a4 installs 80331868 and sets the corresponding owner flags. */
/* Class table 80331868: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Actaf_LadonFlapImpact : Activity {
    virtual ~Actaf_LadonFlapImpact();
    virtual void Update();       /* 801ed574 */
    virtual void AnimEnded();    /* 801eca18 */
};
Actaf_LadonFlapImpact::~Actaf_LadonFlapImpact() {
    f2 = 1;
    f1 = 1;
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
    owner->flags234.b0 = 0;
    owner->flags233.b7 = 1;
}
