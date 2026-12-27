/* Activity_BurningRun_Update @ 800b4154  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * fn_80206100: GC 0x8020610c forwards r3 to 0x8007c188, which updates its first word and returns f1; Xbox 0x107b50 calls 0x11270 and returns ST(0).
 * FxHandle_play: GC 0x800b422c passes the handle at +0x24 and position at +0x14; 0x80180b4c reads the handle and 0x80180b5c..0x80180b7c reads xyz.
 * FxHandle_update: GC 0x800b43cc passes the same two addresses; 0x80180750 reads the handle and 0x8018076c..0x8018078c reads xyz.
 * SoundVoice_IsPlaying (SoundStream_is_active): GC 0x800b41fc and 0x800b43a4 test the low byte, as do all 221 direct calls.
 * ActorAnimView_CaptureBlendPose: GC 0x800b4278 passes owner+0xe0; 0x8007b3ec reads time at +0xb8.
 * MatrixBlock_StartClip: GC 0x800b4310 passes the animation object twice; 0x800abb4c and 0x800abb68 read +0xcc and +0xd0 through the second pointer.
 * GC 0x800b4304..0x800b430c rounds the product to single precision before the subtraction.
 * GC 0x800b4238 exits for case 1; an unreachable branch to the same epilogue remains at 0x800b424c. GC 0x800b45c4 and 0x800b4688 reload the angle for comparison; Xbox 0x875fc and 0x87635 do likewise.
 * Xbox 0x876db jumps to the turn update at 0x84530, which also exists separately at GC 0x800b3fa8.
 * FxHandle_stop: GC 0x800b4218 passes the handle at +0x24 and 0x801810b0 reads its +0xc pointer.
 * fn_802d1ea0: GC 0x800b4748..0x800b4750 passes dx/dz, 0x802cf29c/0x802cf2b4 save the double arguments, and 0x800b4758 rounds the result.
 */
/* Field names: target, target_uid: the character it runs at; turn_speed, turn_angle: the turn in hand, its sign gives the side */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"
#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, :2, b6:1, :1; };
struct Tgt { char p0[6]; u16 x6; char p8[0x14 - 0x8]; Vec4 v; };
struct O {
    ActivityData activity;
    Tgt *target;
    u32 target_uid;
    float turn_speed;
    float turn_angle;
    int stage;
    H h;
};
extern "C" u32 D_80479650;
extern float D_80360434[];
extern "C" float Rng_float(u32 *);
extern "C" void FxHandle_play(H *, Vec4 *);
extern "C" void FxHandle_update(H *, Vec4 *);
extern "C" double atan2(double, double);
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void repeat(Character *w, int st) {
    if (w->anim.flags.b0) ActorAnimView_CaptureBlendPose(&w->anim);
    w->anim.clip_id = st;
    w->anim.time = 0.0f;
    w->anim.speed = 1.0f;
    w->anim.frame = (int)(w->anim.time / 0.05f);
    w->anim.flags.b0 = 1;
    w->anim.loop_start = w->anim.time;
    w->anim.loop_end_frame = w->anim.frame + 2;
    float end = 0.05f * w->anim.loop_end_frame;
    w->anim.loop_length = end - w->anim.loop_start;
    MatrixBlock_StartClip(&w->anim, &w->anim);
}
static inline float norm(float a) { return wrap(a, 6.2831855f); }
static inline void face(Character *w, float a) {
    if (w->yaw != a) w->yaw_changed = 1;
    w->yaw = a;
}
static inline void back(Character *w, float a, float s) { a -= s * D_80360434[1]; face(w, norm(a)); }
static inline void ahead(Character *w, float a, float s) { a += s * D_80360434[1]; face(w, norm(a)); }
static inline float bearing(Character *w, const Vec4 &g) { return atan2(g.x - w->pos.x, g.z - w->pos.z); }
static inline float draw() { return Rng_float(&D_80479650); }
/* new signed turn: the body of the standalone function 800b3fa8, inlined here */
static inline void retarget(O *o) {
    if (!o->target) {
        o->turn_angle = 0.5f * draw() + 0.5f;
        if (draw() > 0.5f) o->turn_angle = -o->turn_angle;
    } else if ((o->turn_angle = norm(bearing(o->activity.owner, o->target->v) - o->activity.owner->yaw)) < 0.0f) {
        o->turn_angle -= 0.5f * draw();
        if (o->turn_angle > -0.25f) o->turn_angle -= 0.3f;
    } else {
        o->turn_angle += 0.5f * draw();
        if (o->turn_angle < 0.25f) o->turn_angle += 0.3f;
    }
}
static inline bool turning(Character *w) { return w->flags235.b2 || w->flags235.b3; }
extern "C" void Update__19Activity_BurningRunFv(O *o) {
    if (o->target && o->target_uid != o->target->x6) o->target = 0;
    if (o->h.def && !o->h.valid()) {
        FxHandle_stop(&o->h);
        FxHandle_play(&o->h, &(*(Vec4 *)&o->activity.owner->pos));
    }
    switch (o->stage) {
    case 1:
        return;
    case 0:
        if (!o->activity.owner->flags239.b6) {
            o->stage = 2;
            repeat(o->activity.owner, 0);
            o->activity.flags.byte.hi.b2 = 1;
            o->activity.flags.byte.hi.b1 = 1;
            break;
        }
        if (o->h.def && o->h.valid()) FxHandle_update(&o->h, &(*(Vec4 *)&o->activity.owner->pos));
        {
            bool done;
            if (turning(o->activity.owner)) {
                if (o->turn_angle < 0.0f) face(o->activity.owner, norm(o->activity.owner->yaw - 20.0f * D_80360434[1]));
                else face(o->activity.owner, norm(o->activity.owner->yaw + 20.0f * D_80360434[1]));
            }
            if (o->turn_angle < 0.0f) {
                o->turn_angle += o->turn_speed * D_80360434[1];
                back(o->activity.owner, o->activity.owner->yaw, o->turn_speed);
                done = o->turn_angle >= 0.0f;
            } else {
                o->turn_angle -= o->turn_speed * D_80360434[1];
                ahead(o->activity.owner, o->activity.owner->yaw, o->turn_speed);
                done = o->turn_angle < 0.0f;
            }
            if (done) {
                o->turn_speed = draw() * 6.0f;
                if (o->turn_speed < 0.01f) o->turn_speed += 0.01f;
                retarget(o);
            }
        }
        break;
    }
}
