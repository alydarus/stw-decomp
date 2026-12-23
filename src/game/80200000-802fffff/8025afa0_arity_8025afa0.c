/* arity_8025afa0 @ 8025afa0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim21:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* constructor-like: sets the table pointer at +0xc, two flag bits of the owner (+4), then calls fn_80022bbc;
   field names are address names */
struct Flags236 { u8 : 2; u8 b5 : 1; u8 : 2; u8 b2 : 1; u8 : 2; };
struct Owner { char pad0[0x236]; struct Flags236 v236; };
struct Obj { char pad0[4]; struct Owner *owner; char pad8[4]; void *table; };
extern char D_8033DF7C[];
void *__dt__8ActivityFv(struct Obj *, int);

struct Obj *fn_8025afa0(struct Obj *obj)
{
    if (obj != 0) {
        obj->table = D_8033DF7C;
        obj->owner->v236.b5 = 1;
        obj->owner->v236.b2 = 1;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
