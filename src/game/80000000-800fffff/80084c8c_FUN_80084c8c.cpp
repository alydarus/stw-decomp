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
    x64 = -1;
    x66 = -1;
    x68 = -1;
    x6a = 0;
    x62 = 0;
    Path_ClearSearch(this);
}
