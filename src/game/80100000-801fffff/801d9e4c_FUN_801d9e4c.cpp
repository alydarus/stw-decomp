/* 801d9e4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9e4c */
//CPP
#include "match/ctx.h"

struct Entity;
struct Aim { char p0[0x10c]; Entity *x10c; };
struct Character { char p0[0x548]; Aim *aim; };
struct Squad;
struct Order_80331494 { char p0[0x20]; Character *owner; char p24[0x34]; void *x58; char p5c[0x24]; Squad *squad; };
extern "C" void fn_801d3dcc(Squad *, Character *);    /* takes the character off the list */
extern "C" void fn_8012bf18(Entity *, int);
/* vtable 0x80331494, slot +0x128 */
extern "C" void fn_801d9e4c(Order_80331494 *o) {
    if (o->x58) fn_801d3dcc(o->squad, o->owner);
    Aim *aim = o->owner->aim;
    if (aim && aim->x10c) fn_8012bf18(aim->x10c, 0);
}
