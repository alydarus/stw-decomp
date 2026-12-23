/* FUN_80089b18 @ 80089b18 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Navigator: the part of an actor at +0x450, called by the pursue think 800350ec with the goal and its region. */
#include "match/ctx.h"

typedef struct Navigator { char p0[0x90]; int x90; } Navigator;
void FUN_80089b40(Navigator *, int, int, int, int, int);

void fn_80089b18(Navigator *nav, int a, int goal, int region, int b) {
    int x90 = nav->x90;
    FUN_80089b40(nav, a, goal, region, x90, b);
}
