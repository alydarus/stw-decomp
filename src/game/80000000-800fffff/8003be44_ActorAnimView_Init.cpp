/* 8003be44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__13ActorAnimViewFv */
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
struct MatrixBlock : AnimPlayer { MatrixBlock(); };    /* 0x800ab9a0 */
struct ActorAnimView : MatrixBlock { ActorAnimView(); };
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
ActorAnimView::ActorAnimView() {
    skeleton = 0;
    bone_matrices = 0;
    pose = 0;
    clip_id = 0;
    resource = -1;
    if (((void *)skeleton)) source = 0;
    frame = 0;
    time = 0.0f;
    speed = 1.0f;
    flags.b0 = 0;
    loop_length = 0.0f;
    clip_id = 0;
    if (((void *)skeleton)) MatrixBlock_StartClip(this, this);
    (*(OwnM44 *)&matrix) = ident();
    flags.b2 = 0;
    height = 0.0f;
    flags.b1 = 0;
    xd4 = 0.0f;
    xd8 = 0;
}
