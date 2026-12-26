/* Actc7_AresPowerJump_dtor @ 8025afa0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim21:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* constructor-like: sets the table pointer at +0xc, two flag bits of the owner (+4), then calls fn_80022bbc;
   field names are address names */
struct Flags236 { u8 : 2; u8 b5 : 1; u8 : 2; u8 b2 : 1; u8 : 2; };
extern char __vt__19Actc7_AresPowerJump[];
void *__dt__8ActivityFv(struct ActivityData *, int);

struct ActivityData *Actc7_AresPowerJump_dtor(struct ActivityData *obj)
{
    if (obj != 0) {
        obj->vtbl = __vt__19Actc7_AresPowerJump;
        obj->owner->flags236.b2 = 1;
        obj->owner->flags236.b5 = 1;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
