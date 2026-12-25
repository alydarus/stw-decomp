/* 8003bb6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func SetScale__13ActorAnimViewFf */
//CPP
#include "match/ctx.h"
#include "include/shared/anim_player.h"
#include "include/shared/identity_matrix.h"
struct OwnM44 {
    f32 m[16];
    OwnM44() {}
    OwnM44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
inline const OwnM44 &ident() { return (const OwnM44 &)IdentityMatrix(); }
/* functions of this file on the shared AnimPlayer */
struct ActorAnimView : AnimPlayer {
    void ResetClip();
    void SetScale(float f);
};
extern "C" void Allocate__11MatrixBlockFP10AnimPlayer(AnimPlayer *, AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void ActorAnimView::SetScale(float f) {
    Allocate__11MatrixBlockFP10AnimPlayer(this, this);
    scale = f;
    (*(OwnM44 *)&matrix) = ident();
    matrix.m[1][1] = scale;
    ResetClip();
    MatrixBlock_StartClip(this, this);
}
