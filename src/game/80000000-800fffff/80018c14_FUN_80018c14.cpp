/* 80018c14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80018c14 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Character;
struct Activity {
    int x0;
    Character *owner;
    char p8[0x21 - 0x8];
    u8 x21;
};
extern "C" void fn_800434c0(Character *, u8, f32);
extern "C" void fn_800436a0(Character *, u8, f32);
/* turns the owner by one step; caller 800183d4 passes the angle */
extern "C" void fn_80018c14(Activity *a, f32 turn) {
    if (a->x21) fn_800436a0(a->owner, 1, turn);
    else fn_800434c0(a->owner, 1, turn);
}
