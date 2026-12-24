/* __ct__17Activity_800b51c4FP9Character @ 800b51c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_800b51c4FP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
/* Constructor of the activity that 800228d0 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct A { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual u8 test(); char p4[0xe0 - 4]; char anim[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float anim_loop_start; float anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags; char p1b1[0x236 - 0x1b1]; F8 flags236; char p237[0x30c - 0x237]; F8 state30c; };
struct O { u16 h; char p2[2]; A *owner; int id; void *xc; };
struct OB { F8 b; };
extern "C" char D_80311958[], D_8031c0a0[];
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void fn_8015e46c(A *, int, int);
extern "C" void Character_RumbleShort(A *);
static inline void init(O *o, A *a, int z, int one, int n, char *vt) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = n;
    o->xc = vt;
    a->flags236.a5 = one;
    a->state30c.a6 = one;
    ((OB *)o)->b.a2 = z;
    ((OB *)o)->b.a1 = z;
    ((OB *)o)->b.a4 = z;
}
extern "C" O *__ct__17Activity_800b51c4FP9Character(O *o, A *a) {
    int k;
    init(o, a, 0, 1, 0xc4, D_8031c0a0);
    if (a->anim_flags.a0) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = 1;
    a->anim_time = 0.0f;
    a->anim_rate = 1.0f;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->anim_flags.a0 = 1;
    a->anim_loop_start = a->anim_time;
    k = a->anim_frame;
    a->anim_loop_end_frame = k + 8;
    {
        float d = 0.05f * (float)a->anim_loop_end_frame;
        a->anim_loop_duration = d - a->anim_loop_start;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
    fn_8015e46c(a, 0xf, -1);
    if (a->test()) Character_RumbleShort(a);
    return o;
}
