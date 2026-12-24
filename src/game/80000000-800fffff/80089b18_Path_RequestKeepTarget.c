/* Path_RequestKeepTarget @ 80089b18 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Navigator: the part of an actor at +0x450, called by the pursue think 800350ec with the goal and its region. */
#include "match/ctx.h"

typedef struct Navigator { char p0[0x90]; void *x90; } Navigator;
void Path_Request(Navigator *, int, void *, int, void *, void *);

void Path_RequestKeepTarget(Navigator *nav, int a, void *goal, int region, void *b) {
    void *x90 = nav->x90;
    Path_Request(nav, a, goal, region, x90, b);
}
