/* init5 @ 80060c50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct P { char d[0x2c]; };
struct B1 { int x; }; struct B2 { int x; }; struct B3 { int x; }; struct B4 { int x; }; struct B5 { int x; };
struct O : P, B1, B2, B3, B4, B5 {};
extern "C" void fn_80060d04(B1 *); extern "C" void fn_80060d1c(B2 *); extern "C" void fn_80060d34(B3 *); extern "C" void fn_80060cec(B4 *); extern "C" void fn_80060d4c(B5 *);
extern unsigned char cnt_804786be;
extern "C" void fn_80060c50(O *o) {
    fn_80060d04(o); fn_80060d1c(o); fn_80060d34(o); fn_80060cec(o); fn_80060d4c(o);
    cnt_804786be++;
}
