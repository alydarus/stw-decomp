/* 8003be44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Init__13ActorAnimViewFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct M44 {
    f32 m[16];
    M44() {}
    M44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
inline const M44 &ident() { static M44 id(1); return id; }
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct ActorAnimView {
    char p0[0x10]; int x10; char p14[0x40 - 0x14]; M44 m3c; char p7c[0xa0 - 0x80]; float xa0; char pa4[4];
    void *xa8; void *xac; void *xb0; int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state; B8 fd0; char pd1[3]; float xd4; int xd8; int xdc;
    void base();
    ActorAnimView *Init();
};
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
ActorAnimView *ActorAnimView::Init() {
    base();
    xa8 = 0;
    xac = 0;
    xb0 = 0;
    state = 0;
    xdc = -1;
    if (xa8) x10 = 0;
    n = 0;
    x198 = 0.0f;
    x19c = 1.0f;
    fd0.b0 = 0;
    x1a4 = 0.0f;
    state = 0;
    if (xa8) MatrixBlock_StartClip(this, this);
    m3c = ident();
    fd0.b2 = 0;
    xa0 = 0.0f;
    fd0.b1 = 0;
    xd4 = 0.0f;
    xd8 = 0;
    return this;
}
