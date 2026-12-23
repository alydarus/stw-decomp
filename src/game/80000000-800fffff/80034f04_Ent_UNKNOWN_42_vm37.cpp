/* 80034f04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80034f04 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* vtable 80312d18 */
struct Order_80312d18 {
    char p0[0x68];
    int x68;
    int x6c;
    int x70;
    f32 path_goal_x;
    char p78[0x84 - 0x78];
    f32 x84;
    char p88[0x94 - 0x88];
    u8 pursuing;
    u8 x95;
};
extern "C" void fn_80034f04(Order_80312d18 *o) {
    o->path_goal_x = 4000.0f;
    o->x84 = 4000.0f;
    o->x68 = 0;
    o->x6c = 0;
    o->x70 = -2;
    o->pursuing = 0;
    o->x95 = 0;
}
