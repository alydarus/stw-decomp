/* 80055d18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_StartSlowMotion */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { u8 x0; Bits x1; char p2[0xa]; f32 xc; };
struct Clock { f32 x0, x4; u8 x8; f32 xc; };
extern Clock D_80360434;
extern "C" char D_8038d9e0[];
extern "C" void SceneLighting_SetAlpha(void *, u8);
extern "C" void PlayerProgress_StartSlowMotion(Progress *p) {
    if (p->xc <= 0.0f) {
        D_80360434.x8 = 1;
        D_80360434.xc = 0.05f;
        SceneLighting_SetAlpha(D_8038d9e0, 16);
    }
    p->x1.b6 = 1;
}
