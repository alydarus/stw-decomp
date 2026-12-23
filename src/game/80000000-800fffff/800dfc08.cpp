/* 800dfc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dfc08 */
//CPP
#include "match/ctx.h"

struct C4 { unsigned char r, g, b, a; };
struct DD { char p[0x1160]; char x1160[12]; C4 c1; C4 c2; };
struct T { char p[8]; char flag; float f; };
struct O { char p[0x112c]; char x112c[0x1168 - 0x112c]; unsigned char x1168; };
extern "C" DD D_8038d9e0;
extern "C" C4 sda13_m7ff0;
extern "C" T D_80360434;
extern "C" void *sda13_m6d88;
extern "C" void fn_800e19fc(void *);
extern "C" void fn_8015be48(void *);
extern "C" void fn_800e18a4(void *);
extern "C" void fn_800dfc08(O *o) {
    if (o->x1168) {
        fn_800e19fc(D_8038d9e0.x1160);
        D_8038d9e0.c2 = D_8038d9e0.c1;
        sda13_m7ff0 = D_8038d9e0.c2;
        D_80360434.flag = 0;
        D_80360434.f = 1.0f;
        if (sda13_m6d88) fn_8015be48(sda13_m6d88);
    }
    fn_800e18a4(o->x112c);
}
