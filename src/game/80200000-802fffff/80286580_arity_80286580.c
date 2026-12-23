/* arity_80286580 @ 80286580  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* constructor-like, see 8025afa0; field names are address names */
struct Flags236 { u8 : 5; u8 b2 : 1; u8 : 2; };
struct Flags5d0 { u8 : 3; u8 b4 : 1; u8 : 4; };
struct Owner { char pad0[0x236]; struct Flags236 v236; char pad237[0x399]; struct Flags5d0 v5d0; };
struct Obj { char pad0[4]; struct Owner *owner; char pad8[4]; void *table; };
extern char D_8033FA70[];
void *__dt__8ActivityFv(struct Obj *, int);

struct Obj *fn_80286580(struct Obj *obj)
{
    if (obj != 0) {
        obj->table = D_8033FA70;
        obj->owner->v5d0.b4 = 0;
        obj->owner->v236.b2 = 0;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
