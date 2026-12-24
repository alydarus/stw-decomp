/* ActorAnimView_SetSkeleton @ 8003c23c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func SetSkeleton__13ActorAnimViewFP4Anim - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Fields of the argument: skeleton_generated.h (it is stored at Character +0x188). */
//CPP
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
struct Anim { void *joints; int bone_count, file_count; void *anim_data[0x184]; int battle_table; };
struct Res { int a[8]; };
extern Res gRes;
extern "C" void PoseCache_ReleaseSlot(Res *, int);
extern "C" int PoseCache_TakeSlot(Res *, int);
extern "C" void *PoseCache_GetMatrices(Res *, int);
extern "C" void *PoseCache_GetVectors(Res *, int);
struct ActorAnimView {
    char p0[0x10]; int x10; char p14[0x40 - 0x14]; M44 m3c; char p7c[0xa0 - 0x80]; float xa0; char pa4[4];
    Anim *xa8; char *xac; void *xb0; int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state; B8 fd0; char pd1[3]; float xd4; int xd8; int xdc;
    void prep(ActorAnimView *);
    void SetSkeleton(Anim *a);
};
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
void ActorAnimView::SetSkeleton(Anim *a) {
    if (xa8 == a) return;
    PoseCache_ReleaseSlot(&gRes, xdc);
    xdc = -1;
    xac = 0;
    xb0 = 0;
    xa8 = a;
    if (xa8) {
        xdc = PoseCache_TakeSlot(&gRes, a->battle_table);
        xac = (char *)PoseCache_GetMatrices(&gRes, xdc);
        xb0 = PoseCache_GetVectors(&gRes, xdc);
        prep(this);
        if (xa8->anim_data[state] == 0) state = 0;
        {
            int i;
            for (i = 0; i < a->bone_count; i++) {
                M44 *d = &((M44 *)xac)[i];
                *d = ident();
            }
        }
        MatrixBlock_StartClip(this, this);
    }
}
