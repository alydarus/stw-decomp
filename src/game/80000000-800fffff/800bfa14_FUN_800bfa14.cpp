/* 800bfa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__5ScoreFiUi */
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
extern "C" u32 fn_800bffb4(u32 number, f32 size);    /* width of a number on the screen */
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
    void Set(int target, u32 shown);
};
void Score::Set(int t, u32 n) {
    if (busy) {
        nextTarget = t;
        nextShown = n;
    } else {
        nextTarget = t;
        nextShown = n;
        target = t;
        x9c.Release();
        shown = n;
        if (shown) {
            if (shown > 999) shown = 999;
            x2d = 1;
            x20 = 3.0f;
            x94 = fn_800bffb4(shown, 16.5f);
            x18.Release();
        }
    }
}
