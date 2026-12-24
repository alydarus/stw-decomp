/* 80029264 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actb7_Throw_GetVelocity */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Activity;
struct Window { f32 x0, x4, x8; };
/* the missing break after case 0 is in the DOL: its three values are stored and then overwritten by those of case 2 */
extern "C" void GetVelocity__11Actb7_ThrowFP2V4i(Activity *, Window *w, int kind) {
    switch (kind) {
    case 0:
        w->x0 = 0.0f;
        w->x4 = 5.0f;
        w->x8 = 15.0f;
    case 2:
        w->x0 = 0.0f;
        w->x4 = 6.0f;
        w->x8 = 28.0f;
        break;
    case 3:
        w->x0 = 0.0f;
        w->x4 = 7.0f;
        w->x8 = 35.0f;
        break;
    case 4:
        w->x0 = 0.0f;
        w->x4 = 11.0f;
        w->x8 = 17.0f;
        break;
    case 1:
        w->x0 = 0.0f;
        w->x4 = 5.0f;
        w->x8 = 20.0f;
        break;
    }
}
