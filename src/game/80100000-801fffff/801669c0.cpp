/* 801669c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801669c0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct S { char p[0x58]; void *x58; };
struct O { char p[0x1c]; S *x1c; char p20[0x6c - 0x20]; u8 x6c; u8 x6d; bool x6e; char p6f[0xa0 - 0x6f]; V4 va0; };
struct G { char p[0x68]; u8 x68; };
extern "C" G D_803a64dc;
extern "C" void *fn_80163bd8(void *);
extern "C" V4 fn_80163650(O *, V4 *, void *, int);
extern "C" u8 fn_80166d04(O *, V4 *);
extern "C" u8 fn_80163540(O *, void *, V4 *);
extern "C" void update_search__11FollowProbeFPv(O *, V4 *);
extern "C" void fn_80166b50(O *, V4 *);
extern "C" void fn_80167280(O *, V4 *, void *);
extern "C" void fn_801669c0(O *o, V4 *out);
void fn_801669c0(O *o, V4 *out) {
    V4 p;
    p = fn_80163650(o, out, fn_80163bd8(o->x1c->x58), 1);
    o->x6d = 0;
    o->x6c = fn_80166d04(o, &p);
    o->x6e = !fn_80163540(o, fn_80163bd8(o->x1c->x58), &p);
    if (!D_803a64dc.x68) update_search__11FollowProbeFPv(o, &p);
    fn_80166b50(o, &p);
    fn_80167280(o, &p, fn_80163bd8(o->x1c->x58));
    *out = fn_80163650(o, &p, fn_80163bd8(o->x1c->x58), 0);
    if (!o->x6d) o->va0 = *out;
    else *out = o->va0;
}
