/* arity_8025bc60 @ 8025bc60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim23:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* constructor-like, see 8025afa0; field names are address names */
struct Flags5d0 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Owner { char pad0[0x5d0]; struct Flags5d0 v5d0; };
struct Obj { char pad0[4]; struct Owner *owner; char pad8[4]; void *table; };
struct Global { char pad0[0xf0]; u8 vf0; char padf1[0xb]; u8 vfc; };
extern char D_8033DF68[];
extern struct Global *sda13_m62a8;
void *__dt__8ActivityFv(struct Obj *, int);

struct Obj *fn_8025bc60(struct Obj *obj)
{
    if (obj != 0) {
        obj->table = D_8033DF68;
        sda13_m62a8->vfc = 0;
        sda13_m62a8->vf0 = 0;
        obj->owner->v5d0.b3 = 0;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
