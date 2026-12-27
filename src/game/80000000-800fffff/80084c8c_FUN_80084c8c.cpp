/* 80084c8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__4PathFv */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

typedef short s16;
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    void Reset();
};
extern "C" void Path_ClearSearch(PathBody *);
void Path::Reset() {
    start_node = -1;
    goal_node = -1;
    unread_68 = -1;
    waypoint_count = 0;
    waypoint_index = 0;
    Path_ClearSearch(this);
}
