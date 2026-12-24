/* 800df8b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SceneLighting_EndRage */
//CPP
#include "match/ctx.h"

struct C4 { unsigned char r, g, b, a; };
struct DD { char p[0x1160]; char x1160[12]; C4 c1; C4 c2; };
struct T { char p[8]; char flag; float f; };
extern "C" DD D_8038d9e0;
extern "C" C4 sda13_m7ff0;
extern "C" T D_80360434;
extern "C" void *sda13_m6d88;
extern "C" void Glow_Stop(void *);
extern "C" void RageMusic_Stop(void *);
extern "C" void SceneLighting_EndRage(void *unused) {
    void *g;
    Glow_Stop(D_8038d9e0.x1160);
    g = sda13_m6d88;
    D_8038d9e0.c2 = D_8038d9e0.c1;
    sda13_m7ff0 = D_8038d9e0.c2;
    D_80360434.flag = 0;
    D_80360434.f = 1.0f;
    if (g) RageMusic_Stop(g);
}
