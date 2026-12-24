/* 800e2610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Highlight_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Highlight { f32 x0[5]; Flags flags; int kind; };
struct World { char p0[0x28]; int x28; };
extern "C" World D_8035a138;
extern int sda_m7e64;
extern "C" void Highlight_UpdatePulse(Highlight *);
extern "C" void Highlight_UpdateFlash(Highlight *);
extern "C" void Highlight_UpdateBlueFlash(Highlight *);
extern "C" f32 Highlight_UpdateDarken(Highlight *);
/* returns the light set to draw with */
extern "C" int Highlight_Update(Highlight *h, f32 *alpha) {
    if (h->flags.b0) {
        switch (h->kind) {
        case 0:
            Highlight_UpdatePulse(h);
            break;
        case 1:
        case 4:
            Highlight_UpdateFlash(h);
            break;
        case 2:
        case 3:
            Highlight_UpdateBlueFlash(h);
            break;
        case 5:
            *alpha *= Highlight_UpdateDarken(h);
            break;
        }
        return sda_m7e64;
    }
    return D_8035a138.x28;
}
