/* 80089ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__4PathFv */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

typedef unsigned char u8;
typedef short s16;
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    void Reset();
    void SetActive(bool on);
    void Stop();
};
void Path::Stop() {
    flags76.b1 = 0;
    busy = 0;
    SetActive(false);
    flags76.b3 = 0;
    flags76.b2 = 0;
    goal_area = -2;
    Reset();
}
