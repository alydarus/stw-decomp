/* 800bf8cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__5ScoreFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" void fn_800765fc(Texts *, int handle, u32 font);    /* gives a text sprite back */
/* a text sprite, -1: none */
struct TextHandle {
    int id;
    void Release() {
        if (id != -1) {
            fn_800765fc(&D_80361BF8, id, 0);
            id = -1;
        }
    }
};
struct Counter { int x0, x4, x8; };
struct Score {
    int x0[5];
    TextHandle x14, x18;
    int x1c;
    f32 x20;
    int x24;
    f32 x28;
    u8 x2c, x2d, x2e;
    int x30, x34;
    int target;
    int x3c;
    int total, gain;    /* gain is added to total when the next one comes */
    int x48[6];
    u8 busy;
    int x64, x68;
    int nextTarget;
    u32 nextShown;
    u32 shown;
    int x78;
    Counter x7c, x88;
    f32 x94;
    int x98;
    TextHandle x9c, xa0, xa4;
    Counter xa8, xb4, xc0;
    void Hide();
};
void Score::Hide() {
    x14.Release();
    x18.Release();
    xa0.Release();
    x9c.Release();
    xa4.Release();
}
