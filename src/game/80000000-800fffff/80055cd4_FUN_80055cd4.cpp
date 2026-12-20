/* 80055cd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055cd4 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Progress { char p0[0xc]; f32 xc; };
struct Character { char p0[0xbc]; Progress *xbc; };
extern "C" char D_8038d9e0[];
extern "C" void fn_800df784(void *);
extern "C" void fn_80055cd4(Character *c) {
    c->xbc->xc = 30.0f;
    fn_800df784(D_8038d9e0);
}
