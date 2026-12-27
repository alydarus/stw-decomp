/* 80056778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_BoostScaleTables */
/* Name: sets the six damage tables of PlayerProgress_InitScaleTables to 2, 3, 4; only caller is the start of the damage boost 80055c60. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Scale {
    f32 x, y, z;
    void Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Progress {
    char p0[0x60];
    Scale scale[6];
};
/* default values of the table that 800567d0 fills from the settings */
extern "C" void PlayerProgress_BoostScaleTables(Progress *p) {
    p->scale[0].Set(2.0f, 3.0f, 4.0f);
    p->scale[1].Set(2.0f, 3.0f, 4.0f);
    p->scale[2].Set(2.0f, 3.0f, 4.0f);
    p->scale[4].Set(2.0f, 3.0f, 4.0f);
    p->scale[5].Set(2.0f, 3.0f, 4.0f);
    p->scale[3].Set(2.0f, 3.0f, 4.0f);
}
