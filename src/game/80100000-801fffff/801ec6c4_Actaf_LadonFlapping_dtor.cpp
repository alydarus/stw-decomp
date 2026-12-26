/* Actaf_LadonFlapping_dtor @ 801ec6c4  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ec4f4 installs 8033187c and sets the corresponding owner flags. */
/* Class table 8033187c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Actaf_LadonFlapping : Activity {
    virtual ~Actaf_LadonFlapping();
    virtual void Update();       /* 801ed578 */
    virtual void AnimEnded();    /* 801ec768 */
};
Actaf_LadonFlapping::~Actaf_LadonFlapping() {
    f2 = 1;
    f1 = 1;
    owner->flags236.b5 = 0;
    owner->flags236.b6 = 0;
    owner->flags234.b0 = 0;
    owner->flags233.b7 = 1;
}
