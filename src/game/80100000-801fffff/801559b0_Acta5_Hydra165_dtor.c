/* Acta5_Hydra165_dtor @ 801559b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323984. The constructor 0x80155774 installs that vtable and stores the activity id 0xa5 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0x34c named as in 0x80154220
 */
extern char D_80323984[];
void __dt__8ActivityFv(struct ActivityData *, int);    /* __dt__8ActivityFv */

struct ActivityData *Acta5_Hydra165_dtor(struct ActivityData *act) {
    if (act != 0) {
        act->vtbl = D_80323984;
        act->owner->flags236.b2 = 1;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
