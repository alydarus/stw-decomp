/* Act29_PowerAttackVictimHeld_dtor @ 802873d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* constructor-like, see 8025afa0; field names are address names */
struct Flags236 { u8 : 5; u8 b2 : 1; u8 : 2; };
struct Flags5d0 { u8 : 3; u8 b4 : 1; u8 : 4; };
extern char __vt__27Act29_PowerAttackVictimHeld[];
void *__dt__8ActivityFv(struct ActivityData *, int);

struct ActivityData *Act29_PowerAttackVictimHeld_dtor(struct ActivityData *obj)
{
    if (obj != 0) {
        obj->vtbl = __vt__27Act29_PowerAttackVictimHeld;
        obj->owner->flags236.b5 = 0;
        obj->owner->flags5d0.b3 = 0;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
