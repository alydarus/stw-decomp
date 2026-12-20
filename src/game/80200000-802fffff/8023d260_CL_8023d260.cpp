/* CL_8023d260 @ 8023d260  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct VT0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual u8 v6(); char pad[0xa0]; u8 b0, b1, b2; char p[5]; int f8; };
struct E { char p0[8]; VT0 *obj; char pc[0x48]; u8 b54, b55; char p56[0x4e]; };
extern "C" {
extern char D_8038D280[];
u8 fn_80066434(void *);
void fn_800d9660(E *);
}
extern "C" void fn_8023d260(char *t) {
    E *e;
    *(u8 *)(t + 0xa0) = 0;
    *(u8 *)(t + 0xa1) = 0;
    *(u8 *)(t + 0xa2) = 0;
    *(int *)(t + 0xa8) = 0;
    fn_800d9660(&(*(E **)D_8038D280)[*(int *)(t + 0x98)]);
    e = &(*(E **)D_8038D280)[*(int *)(t + 0x9c)];
    e->b54 = 0;
    e->b55 = 0;
    if (e->obj) {
        if (e->obj->v6()) e->obj->v5();
    }
    if (fn_80066434(t)) ((VT0 *)t)->v5();
    else ((VT0 *)t)->v6();
}
