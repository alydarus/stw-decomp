/* 800bdf44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ScoreFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* destructor 0x800c0098 */
struct Counter { int x0, x4, x8; ~Counter(); };
struct Score {
    int x0[5];
    int x14, x18;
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
    int x9c, xa0, xa4;
    Counter xa8, xb4, xc0;
    void Hide();    /* 0x800bf8cc */
    ~Score();
};
Score::~Score() { Hide(); }
