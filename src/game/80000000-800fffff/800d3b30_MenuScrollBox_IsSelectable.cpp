/* MenuScrollBox_IsSelectable @ 800d3b30  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct El { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual unsigned get(); };
struct C { char a[0x1c]; unsigned total; unsigned char n; char b[3]; El **arr; };
extern "C" int IsSelectable__13MenuScrollBoxFv(C *c) {
    unsigned sum = 0;
    unsigned char i;
    for (i = 0; i < c->n; i++) sum += c->arr[i]->get();
    return c->total < sum ? 1 : 0;
}
