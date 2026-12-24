/* Activity_BurningRun_Update @ 800b4154  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * fn_80206100: GC 0x8020610c forwards r3 to 0x8007c188, which updates its first word and returns f1; Xbox 0x107b50 calls 0x11270 and returns ST(0).
 * FxHandle_play: GC 0x800b422c passes the handle at +0x24 and position at +0x14; 0x80180b4c reads the handle and 0x80180b5c..0x80180b7c reads xyz.
 * FxHandle_update: GC 0x800b43cc passes the same two addresses; 0x80180750 reads the handle and 0x8018076c..0x8018078c reads xyz.
 * fn_80264810 (SoundStream_is_active): GC 0x800b41fc and 0x800b43a4 test the low byte, as do all 221 direct calls.
 * ActorAnimView_CaptureBlendPose: GC 0x800b4278 passes owner+0xe0; 0x8007b3ec reads time at +0xb8.
 * MatrixBlock_StartClip: GC 0x800b4310 passes the animation object twice; 0x800abb4c and 0x800abb68 read +0xcc and +0xd0 through the second pointer.
 * GC 0x800b4304..0x800b430c rounds the product to single precision before the subtraction.
 * GC 0x800b4238 exits for case 1; an unreachable branch to the same epilogue remains at 0x800b424c. GC 0x800b45c4 and 0x800b4688 reload the angle for comparison; Xbox 0x875fc and 0x87635 do likewise.
 * Xbox 0x876db jumps to the turn update at 0x84530, which also exists separately at GC 0x800b3fa8.
 * FxHandle_stop: GC 0x800b4218 passes the handle at +0x24 and 0x801810b0 reads its +0xc pointer.
 * fn_802d1ea0: GC 0x800b4748..0x800b4750 passes dx/dz, 0x802cf29c/0x802cf2b4 save the double arguments, and 0x800b4758 rounds the result.
 */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/game/inl_shared.h"
#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, :2, b6:1, :1; };
struct Anim {
    AnimPlayer player;
    char pa8[0xb4 - 0xa8];
    int n;
    f32 t1, t2, t3, t4;
    int n2, state;
    B8 flags;
};
struct Owner {
    char p0[0x14]; Vec4 v;
    char p24[0x50 - 0x24]; f32 x50;
    char p54[0xe0 - 0x54]; Anim tm;
    char p1b4[0x1c4 - 0x1b4]; u8 x1c4;
    char p1c5[0x235 - 0x1c5]; B8 f235;
    char p236[3]; B8 f239;
};
struct Tgt { char p0[6]; u16 x6; char p8[0x14 - 0x8]; Vec4 v; };
struct O {
    B8 f0; char p1[3];
    Owner *owner;
    char p8[0x10 - 0x8];
    Tgt *x10;
    u32 x14;
    float x18;
    float x1c;
    int x20;
    H h;
};
extern "C" u32 D_80479650;
extern float D_80360434[];
extern "C" float Rng_float(u32 *);
extern "C" void FxHandle_play(H *, Vec4 *);
extern "C" void FxHandle_update(H *, Vec4 *);
extern "C" double atan2(double, double);
extern "C" void ActorAnimView_CaptureBlendPose(Anim *);
extern "C" void MatrixBlock_StartClip(Anim *, Anim *);
static inline void repeat(Owner *w, int st) {
    if (w->tm.flags.b0) ActorAnimView_CaptureBlendPose(&w->tm);
    w->tm.state = st;
    w->tm.t1 = 0.0f;
    w->tm.t2 = 1.0f;
    w->tm.n = (int)(w->tm.t1 / 0.05f);
    w->tm.flags.b0 = 1;
    w->tm.t3 = w->tm.t1;
    w->tm.n2 = w->tm.n + 2;
    float end = 0.05f * w->tm.n2;
    w->tm.t4 = end - w->tm.t3;
    MatrixBlock_StartClip(&w->tm, &w->tm);
}
static inline float norm(float a) { return wrap(a, 6.2831855f); }
static inline void face(Owner *w, float a) {
    if (w->x50 != a) w->x1c4 = 1;
    w->x50 = a;
}
static inline void back(Owner *w, float a, float s) { a -= s * D_80360434[1]; face(w, norm(a)); }
static inline void ahead(Owner *w, float a, float s) { a += s * D_80360434[1]; face(w, norm(a)); }
static inline float bearing(Owner *w, const Vec4 &g) { return atan2(g.x - w->v.x, g.z - w->v.z); }
static inline float draw() { return Rng_float(&D_80479650); }
/* new signed turn: the body of the standalone function 800b3fa8, inlined here */
static inline void retarget(O *o) {
    if (!o->x10) {
        o->x1c = 0.5f * draw() + 0.5f;
        if (draw() > 0.5f) o->x1c = -o->x1c;
    } else if ((o->x1c = norm(bearing(o->owner, o->x10->v) - o->owner->x50)) < 0.0f) {
        o->x1c -= 0.5f * draw();
        if (o->x1c > -0.25f) o->x1c -= 0.3f;
    } else {
        o->x1c += 0.5f * draw();
        if (o->x1c < 0.25f) o->x1c += 0.3f;
    }
}
static inline bool turning(Owner *w) { return w->f235.b2 || w->f235.b3; }
extern "C" void Activity_BurningRun_Update(O *o) {
    if (o->x10 && o->x14 != o->x10->x6) o->x10 = 0;
    if (o->h.obj && !o->h.valid()) {
        FxHandle_stop(&o->h);
        FxHandle_play(&o->h, &o->owner->v);
    }
    switch (o->x20) {
    case 1:
        return;
    case 0:
        if (!o->owner->f239.b6) {
            o->x20 = 2;
            repeat(o->owner, 0);
            o->f0.b2 = 1;
            o->f0.b1 = 1;
            break;
        }
        if (o->h.obj && o->h.valid()) FxHandle_update(&o->h, &o->owner->v);
        {
            bool done;
            if (turning(o->owner)) {
                if (o->x1c < 0.0f) face(o->owner, norm(o->owner->x50 - 20.0f * D_80360434[1]));
                else face(o->owner, norm(o->owner->x50 + 20.0f * D_80360434[1]));
            }
            if (o->x1c < 0.0f) {
                o->x1c += o->x18 * D_80360434[1];
                back(o->owner, o->owner->x50, o->x18);
                done = o->x1c >= 0.0f;
            } else {
                o->x1c -= o->x18 * D_80360434[1];
                ahead(o->owner, o->owner->x50, o->x18);
                done = o->x1c < 0.0f;
            }
            if (done) {
                o->x18 = draw() * 6.0f;
                if (o->x18 < 0.01f) o->x18 += 0.01f;
                retarget(o);
            }
        }
        break;
    }
}
