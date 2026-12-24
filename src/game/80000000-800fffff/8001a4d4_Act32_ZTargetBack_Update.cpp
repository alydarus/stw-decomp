/* Update__17Act32_ZTargetBackFv @ 8001a4d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311854, id 0x32; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x1f, played by the constructor 8001a320, is COMMON\z_target_back.
 * GC 8001a3ec..f8 writes all four destination components. GC 8001a530/3c reloads the owner after fn_802d1ea0 and starts the accumulator with its angle; the setter reads yaw again at 8001a648.
 * GC 8007b3ec..fc and 800abb4c/68 read +0xb8..0xd0 of owner+0xe0. GC 8001a688..710 repeats the animation restart seen at 80016e34..ebc.
 * GC 8001a514 loads the single-precision product 0.1f * 0.1f; 8001a544 and 8001a648 delimit the two uses of the shared angle reduction.
 * Field names as in the matched siblings 80017ab8 and 80013e30 (pos, yaw, yawChanged, targetPos, targetAngle, targetDelta, stats->turnRate). */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"
struct Bits { u8 b0:1, b1:1, b2:1, other:5; };
struct Anim {
    AnimPlayer player;
    char pa8[0xb4 - 0xa8];
    int n;
    f32 t1, t2, t3, t4;
    int n2, state;
    Bits flags;
    char pd1[0xe0 - 0xd1];
};
struct Owner {
    char p0[0x14]; Vec4 v;
    char p24[0x50 - 0x24]; f32 yaw;
    char p54[0xe0 - 0x54]; Anim tm;
    char p1c0[4]; u8 yawChanged;
    char p1c5[0x308 - 0x1c5]; Bits f308;
};
struct Act32_ZTargetBack { Bits flags; char p1[3]; Owner *owner; char p8[8]; Vec4 at; void Update(); };
extern "C" void ActorAnimView_CaptureBlendPose(Anim *tm);
extern "C" void MatrixBlock_StartClip(Anim *tm, Anim *from);
extern "C" double atan2(double y, double x);
extern f32 D_80478768;
static inline f32 cur_of(const Owner *o) { return o->yaw; }
static inline void set_angle(Owner *o, f32 v) {
    if (o->yaw != v) o->yawChanged = 1;
    o->yaw = v;
}
static inline void loop_from(Owner *o, int st, float start, int extra)
{
    if (o->tm.flags.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->tm.state = st;
    o->tm.t1 = start;
    o->tm.t2 = 1.0f;
    o->tm.n = (int)(o->tm.t1 / 0.05f);
    o->tm.flags.b0 = 1;
    o->tm.t3 = o->tm.t1;
    o->tm.n2 = o->tm.n + extra;
    {
        float e = 0.05f * (float)o->tm.n2;
        o->tm.t4 = e - o->tm.t3;
    }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
void Act32_ZTargetBack::Update() {
    Owner *o = owner;
    if (o->tm.state == 0x1f) {
        f32 dz = o->v.z - at.z;
        f32 dx = o->v.x - at.x;
        f32 d2 = dx * dx + dz * dz;
        if (d2 > 0.1f * 0.1f) {
            f32 want = (f32)atan2(dx, dz);
            Owner *w = owner;
            f32 d = wrap(want - cur_of(w), 6.2831855f);
            f32 n = cur_of(w);
            if (d2 < 0.09f) n += d;
            else if (d > D_80478768) n += D_80478768;
            else if (d < -D_80478768) n -= D_80478768;
            else n += d;
            set_angle(w, wrap(n, 6.2831855f));
        } else {
            loop_from(o, 0, 0.0f, 2);
            owner->f308.b1 = 0;
            flags.b2 = 1;
            flags.b1 = 1;
        }
    }
}
