/* arity_802597a8 @ 802597a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* constructor-like, see 8025afa0; field names are address names */
struct Flags235 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Flags5d0 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Owner { char pad0[0x235]; struct Flags235 v235; char pad236[0x39a]; struct Flags5d0 v5d0; };
struct Obj { char pad0[4]; struct Owner *owner; char pad8[4]; void *table; };
struct Global { char pad0[0xe4]; u8 ve4; };
extern char D_8033DFB8[];
extern struct Global *sda13_m62a8;
void *__dt__8ActivityFv(struct Obj *, int);

struct Obj *fn_802597a8(struct Obj *obj)
{
    if (obj != 0) {
        obj->table = D_8033DFB8;
        obj->owner->v5d0.b3 = 0;
        obj->owner->v235.b3 = 0;
        sda13_m62a8->ve4 = 0;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
