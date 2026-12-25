/* ActorAnimView_SetSkeleton @ 8003c23c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func SetSkeleton__13ActorAnimViewFP8Skeleton - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Fields of the argument: skeleton_generated.h (it is stored at Character +0x188). */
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
struct Skeleton { void *joints; int bone_count, file_count; void *anim_data[0x184]; int battle_table; };
struct Res { int a[8]; };
extern Res gRes;
extern "C" void PoseCache_ReleaseSlot(Res *, int);
extern "C" int PoseCache_TakeSlot(Res *, int);
extern "C" void *PoseCache_GetMatrices(Res *, int);
extern "C" void *PoseCache_GetVectors(Res *, int);
/* functions of this file on the shared AnimPlayer */
struct ActorAnimView : AnimPlayer {
    void SetSkeleton(Skeleton *a);
};
extern "C" void Allocate__11MatrixBlockFP10AnimPlayer(AnimPlayer *, AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void ActorAnimView::SetSkeleton(Skeleton *a) {
    if (skeleton == a) return;
    PoseCache_ReleaseSlot(&gRes, resource);
    resource = -1;
    bone_matrices = 0;
    pose = 0;
    skeleton = a;
    if (skeleton) {
        resource = PoseCache_TakeSlot(&gRes, a->battle_table);
        bone_matrices = (M44 *)((char *)PoseCache_GetMatrices(&gRes, resource));
        pose = (V4 *)(PoseCache_GetVectors(&gRes, resource));
        Allocate__11MatrixBlockFP10AnimPlayer(this, this);
        if (skeleton->anim_data[clip_id] == 0) clip_id = 0;
        {
            int i;
            for (i = 0; i < a->bone_count; i++) {
                OwnM44 *d = &((OwnM44 *)((char *)bone_matrices))[i];
                *d = ident();
            }
        }
        MatrixBlock_StartClip(this, this);
    }
}
