/* 80089a94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80089a94 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Pad {
    char p0[0x62];
    s16 left;
    char p64[6];
    s16 right;
    char p6c[0x76 - 0x6c];
    u8 a0 : 1, on : 1, a2 : 1, a3 : 1, a4 : 1, leftHeld : 1, leftDown : 1, rightHeld : 1;
    u8 rightDown : 1;
    int IsOn() const { return on; }
    int IsLeftHeld() const { return leftHeld; }
    int IsRightHeld() const { return rightHeld; }
    int IsLeftDown() const { return leftDown; }
    int IsRightDown() const { return rightDown; }
};
extern "C" void fn_80089a94(Pad *p);
void fn_80089a94(Pad *p) {
    if (p->IsOn() && p->IsLeftHeld()) {
        p->leftDown = !p->left;
        p->leftHeld = !p->IsLeftDown();
    }
    if (p->IsOn() && p->IsRightHeld()) {
        p->rightDown = !p->right;
        p->rightHeld = !p->IsRightDown();
    }
}
