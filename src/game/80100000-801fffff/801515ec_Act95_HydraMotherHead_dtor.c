/* Act95_HydraMotherHead_dtor @ 801515ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a60. The constructor 0x80151398 installs that vtable and stores the activity id 0x95 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0x34c named as in 0x80154220
 */
extern char D_80323A60[];
void __dt__8ActivityFv(struct ActivityData *, int);    /* __dt__8ActivityFv */

struct ActivityData *Act95_HydraMotherHead_dtor(struct ActivityData *act) {
    if (act != 0) {
        act->vtbl = D_80323A60;
        act->owner->flags234.b0 = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}
