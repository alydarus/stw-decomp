/* 8002f13c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002f13c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Character {
    char p0[0xc8];
    int xc8;
};
struct Display {
    char p0[0x1f8];
    char x1f8[4];
};
/* vtable 80314324 */
struct Order_80314324 {
    char p0[0x20];
    Character *owner;
    char p24[0x5c - 0x24];
    u8 shown;
    u8 x5d;
};
extern Display *sda_m7504;
extern Character *sda_m7708;        /* the player's character */
extern "C" void fn_800c6bd0(void *, int);
extern "C" void fn_800498e8(Character *);
/* undoes what the order put on the display and on the player */
extern "C" void fn_8002f13c(Order_80314324 *o) {
    if (o->shown) {
        fn_800c6bd0(sda_m7504->x1f8, o->owner->xc8);
        o->shown = 0;
        if (o->x5d) {
            fn_800498e8(sda_m7708);
            o->x5d = 0;
        }
    }
}
