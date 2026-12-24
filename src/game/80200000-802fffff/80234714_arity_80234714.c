/* arity_80234714 @ 80234714  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim15:4) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803D837C[];
int Entity_is_enabled(void *);
void fn_8020522c(char *, const char *, f32, s32);
/* field names are address names */
struct Obj {
    char pad0[4];
    u16 v4;
    char pad6[0xe];
    char v14[0x34];
    f32 v48;
};

void fn_80234714(struct Obj *obj)
{
    if ((u8)Entity_is_enabled(obj) != 0)
        fn_8020522c(D_803D837C, obj->v14, obj->v48, obj->v4);
}
