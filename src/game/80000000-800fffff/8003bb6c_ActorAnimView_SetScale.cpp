/* 8003bb6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func SetScale__13ActorAnimViewFf */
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
struct ActorAnimView {
    char p0[0x40]; M44 m40; char p80[0xa4 - 0x80]; float xa4;
    void prep(ActorAnimView *);
    void upd();
    void SetScale(float f);
};
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
void ActorAnimView::SetScale(float f) {
    prep(this);
    xa4 = f;
    m40 = ident();
    m40.m[5] = xa4;
    upd();
    MatrixBlock_StartClip(this, this);
}
