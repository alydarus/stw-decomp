/* Actab_Ladon171_update_anim @ 801ec04c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Activity check on its owner (+0x4): length of the owner vector at +0x24 (MSL_C sqrtf inline), state test 0x14/0x15
 * and 0xb, then restarts the owner animation: state 0x19 when the flag argument and bit 0x10 of +0x28 are set in
 * state 0x14/0x15, state 0x13 when the length passes the first constant in state 0xb with +0x18 above the second,
 * state 0x19 again when the length is below the first constant in state 0x14/0x15.
 * No Xbox pair in the correspondence table. fn_x64980 is the animation start (state, time, speed, frames) of Xbox
 * 0x64980 (state, time, speed, frame count, bit 0 of the flags byte, end frame and remaining time in the same order)
 * and the loopS body of include/match/G2/act3.h. That header is not included: its callees are named stop/start and
 * its Tm is 16 bytes, while the catalogue callees ActorAnimView_CaptureBlendPose and MatrixBlock_StartClip take the 0xd4-byte anim object at
 * owner+0xe0. Here it runs with 0.0, 1.0 and 10 frames (the Xbox clears bit 0 when the count is 0; not reached). The two thresholds are guarded static
 * locals in the DOL (guard bytes in r13), so their initialisers were named constants, not literals (CodeWarrior does
 * not treat a const float as a constant expression for static initialisation); same shape as 800d0ec8, whose Xbox
 * pair 0x18ad00 keeps such constants as writable statics. The two state tests are bools, materialised in the DOL
 * before the static guards.
 * GC 8007b3ec..8007b400 read the animation object through r3; 800abb48/800abb4c take two animation pointers. The helper also occurs at Xbox 0x64980.
 * The MSL sqrtf inline loads __float_nan at GC 0x804782e0.
 * GC 801ec0e4 lis r5, -0x7fb8 references __float_nan.
 * GC 801ec1f0 calls ActorAnimView_CaptureBlendPose at 8007b3ec.
 * GC 801ec284 calls MatrixBlock_StartClip at 800abb38.
 */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#include "include/shared/character.h"
#undef MSL_INLINE

struct A {
    ActivityData activity; char p10[0x18 - 0x10];
    f32 distance; char p1c[0x28 - 0x1c];
    Bits8 f28;
};

extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *p);
void MatrixBlock_StartClip(AnimPlayer *p, AnimPlayer *q);
void Actab_Ladon171_update_anim(A *a, u8 f);
}

const f32 c_20 = 20.0f;
const f32 c_40 = 40.0f;

static inline void fn_x64980(Character *o, int st, f32 t, f32 speed, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = t;
    o->anim.speed = speed;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    if (k) {
        o->anim.flags.b0 = 1;
        o->anim.loop_start = o->anim.time;
        o->anim.loop_end_frame = o->anim.frame + k;
        { f32 e = 0.05f * (f32)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}

void Actab_Ladon171_update_anim(A *a, u8 f) {
    Character *o = a->activity.owner;
    int st = o->anim.clip_id;
    f32 len = sqrtf(o->vel.x * o->vel.x + o->vel.y * o->vel.y + o->vel.z * o->vel.z);
    bool st14 = st == 0x14 || st == 0x15;
    bool st0b = st == 0xb;
    static f32 s6750 = c_20;
    static f32 s6748 = c_40;

    if (f && a->f28.b3 && st14) {
        fn_x64980(a->activity.owner, 0x19, 0.0f, 1.0f, 10);
    } else if (len > s6750 && st0b && a->distance > s6748) {
        fn_x64980(a->activity.owner, 0x13, 0.0f, 1.0f, 10);
    } else if (len < s6750 && st14) {
        fn_x64980(a->activity.owner, 0x19, 0.0f, 1.0f, 10);
    }
}
