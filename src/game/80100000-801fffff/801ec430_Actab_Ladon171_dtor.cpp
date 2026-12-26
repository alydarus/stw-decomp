/* Actab_Ladon171_dtor @ 801ec430  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h: Activity flags, owner and vtbl. character_generated.h gives the flag bytes.
   GC 801ea66c installs 80331890 and sets the corresponding owner flags. */
/* Class table 80331890: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Actab_Ladon171 : Activity {
    virtual ~Actab_Ladon171();
    virtual void Update();       /* 801eb470 */
    virtual void AnimEnded();    /* 801eb17c */
};
Actab_Ladon171::~Actab_Ladon171() {
    f2 = 1;
    f1 = 1;
    owner->flags236.b5 = 0;
    owner->flags234.b0 = 0;
    owner->flags233.b7 = 1;
    owner->flags233.b6 = 1;
    owner->flags239.b5 = 0;
    owner->flags239.b6 = 0;
}
