/* Actc5_AwakenDead_dtor @ 802597a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* constructor-like, see 8025afa0; field names are address names */
struct Flags235 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Flags5d0 { u8 : 4; u8 b3 : 1; u8 : 3; };
struct Global { char pad0[0xe4]; u8 ve4; };
extern char D_8033dfb8[];
extern struct Global *sda13_m62a8;
void *__dt__8ActivityFv(struct ActivityData *, int);

struct ActivityData *Actc5_AwakenDead_dtor(struct ActivityData *obj)
{
    if (obj != 0) {
        obj->vtbl = D_8033dfb8;
        obj->owner->flags5d0.b4 = 0;
        obj->owner->flags235.b4 = 0;
        sda13_m62a8->ve4 = 0;
        __dt__8ActivityFv(obj, 0);
    }
    return obj;
}
