/* 80089a94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80089a94 */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
/* functions of this file on the shared PathBody */
struct Pad : PathBody {
    int IsOn() const { return flags76.b1; }
    int IsLeftHeld() const { return flags76.b5; }
    int IsRightHeld() const { return flags76.b7; }
    int IsLeftDown() const { return flags76.b6; }
    int IsRightDown() const { return flags77.b0; }
};
extern "C" void fn_80089a94(PathBody *p);
void fn_80089a94(PathBody *p) {
    if (((const Pad *)p)->IsOn() && ((const Pad *)p)->IsLeftHeld()) {
        p->flags76.b6 = !p->waypoint_index;
        p->flags76.b5 = !((const Pad *)p)->IsLeftDown();
    }
    if (((const Pad *)p)->IsOn() && ((const Pad *)p)->IsRightHeld()) {
        p->flags77.b0 = !p->waypoint_count;
        p->flags76.b7 = !((const Pad *)p)->IsRightDown();
    }
}
