/* Path_OnWalkBlocked @ 80089a94  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_OnWalkBlocked */
/* called when a wall (80089a44) or a drop (80042258) stops the walker. flags76 b5 and b7 make 8008b0ac and 8008ae50 take the
   nearest node for the start and the goal without testing the way to it: the start loses this when no waypoint was passed yet,
   the goal when the path has no waypoints. */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    int IsReady() const { return flags76.b1; }
    int IsStartTrusted() const { return flags76.b5; }
    int IsGoalTrusted() const { return flags76.b7; }
    int IsStartRejected() const { return flags76.b6; }
    int IsGoalRejected() const { return flags77.b0; }
};
extern "C" void Path_OnWalkBlocked(PathBody *p);
void Path_OnWalkBlocked(PathBody *p) {
    if (((const Path *)p)->IsReady() && ((const Path *)p)->IsStartTrusted()) {
        p->flags76.b6 = !p->waypoint_index;
        p->flags76.b5 = !((const Path *)p)->IsStartRejected();
    }
    if (((const Path *)p)->IsReady() && ((const Path *)p)->IsGoalTrusted()) {
        p->flags77.b0 = !p->waypoint_count;
        p->flags76.b7 = !((const Path *)p)->IsGoalRejected();
    }
}
