/* 80084c8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__4PathFv */
//CPP
#include "match/ctx.h"

typedef short s16;
struct Path {
    char p0[0x62];
    s16 x62, x64, x66, x68, x6a;
    void Reset();    /* called by 0x80089ff8 */
};
extern "C" void Path_ClearSearch(Path *);
void Path::Reset() {
    x64 = -1;
    x66 = -1;
    x68 = -1;
    x6a = 0;
    x62 = 0;
    Path_ClearSearch(this);
}
