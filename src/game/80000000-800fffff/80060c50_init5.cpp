/* init5 @ 80060c50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct P { char d[0x2c]; };
struct B1 { int x; }; struct B2 { int x; }; struct B3 { int x; }; struct B4 { int x; }; struct B5 { int x; };
struct O : P, B1, B2, B3, B4, B5 {};
extern void f1(B1 *); extern void f2(B2 *); extern void f3(B3 *); extern void f4(B4 *); extern void f5(B5 *);
extern unsigned char cnt_804786be;
extern "C" void fn_80060c50(O *o) {
    f1(o); f2(o); f3(o); f4(o); f5(o);
    cnt_804786be++;
}
