/* Actc1_Teleport_dtor @ 801cb9a4  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801cb7d8 installs D_8032FED8 on the Activity. See gc_types.h for owner and vtbl,
 * character_generated.h for flags233, flags234, flags236 and flags5d0. GC 80022bbc clears owner state. */
/* Class table 8032fed8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Actc1_Teleport : Activity {
    virtual ~Actc1_Teleport();
    virtual void Update();       /* 801cba40 */
    virtual void AnimEnded();    /* 801cbd50 */
};
Actc1_Teleport::~Actc1_Teleport() {
    owner->flags236.b5 = 0;
    owner->flags236.b2 = 1;
    owner->flags5d0.b3 = 0;
    owner->flags233.b6 = 1;
    owner->flags234.b0 = 0;
}
