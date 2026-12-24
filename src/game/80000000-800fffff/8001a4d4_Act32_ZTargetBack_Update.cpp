/* Update__17Act32_ZTargetBackFv @ 8001a4d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311854, id 0x32; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x1f, played by the constructor 8001a320, is COMMON\z_target_back.
 * GC 8001a3ec..f8 writes all four destination components. GC 8001a530/3c reloads the owner after fn_802d1ea0 and starts the accumulator with its angle; the setter reads yaw again at 8001a648.
 * GC 8007b3ec..fc and 800abb4c/68 read +0xb8..0xd0 of owner+0xe0. GC 8001a688..710 repeats the animation restart seen at 80016e34..ebc.
 * GC 8001a514 loads the single-precision product 0.1f * 0.1f; 8001a544 and 8001a648 delimit the two uses of the shared angle reduction.
 * Field names as in the matched siblings 80017ab8 and 80013e30 (pos, yaw, yawChanged, targetPos, targetAngle, targetDelta, stats->turnRate). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"
struct Bits { u8 b0:1, b1:1, b2:1, other:5; };
struct Act32_ZTargetBack { ActivityData activity; Vec4 at; void Update(); };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *tm);
extern "C" void MatrixBlock_StartClip(AnimPlayer *tm, AnimPlayer *from);
extern "C" double atan2(double y, double x);
extern f32 D_80478768;
static inline f32 cur_of(const Character *o) { return o->yaw; }
static inline void set_angle(Character *o, f32 v) {
    if (o->yaw != v) o->yaw_changed = 1;
    o->yaw = v;
}
static inline void loop_from(Character *o, int st, float start, int extra)
{
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = start;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + extra;
    {
        float e = 0.05f * (float)o->anim.loop_end_frame;
        o->anim.loop_length = e - o->anim.loop_start;
    }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
void Act32_ZTargetBack::Update() {
    Character *o = activity.owner;
    if (o->anim.clip_id == 0x1f) {
        f32 dz = o->pos.z - at.z;
        f32 dx = o->pos.x - at.x;
        f32 d2 = dx * dx + dz * dz;
        if (d2 > 0.1f * 0.1f) {
            f32 want = (f32)atan2(dx, dz);
            Character *w = activity.owner;
            f32 d = wrap(want - cur_of(w), 6.2831855f);
            f32 n = cur_of(w);
            if (d2 < 0.09f) n += d;
            else if (d > D_80478768) n += D_80478768;
            else if (d < -D_80478768) n -= D_80478768;
            else n += d;
            set_angle(w, wrap(n, 6.2831855f));
        } else {
            loop_from(o, 0, 0.0f, 2);
            activity.owner->flags308.b1 = 0;
            activity.flags.byte.hi.b2 = 1;
            activity.flags.byte.hi.b1 = 1;
        }
    }
}
