/* 801c91f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actbf_ExplosiveDeath_run_wild */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Effect;
struct Emitter {
    u32 playing;
    char p4[0x78 - 4];
    Effect *user;
    char p7c[0x82 - 0x7c];
    u16 particles;
    u32 id;
};
struct Vec3 { float x, y, z; };
extern "C" {
extern float D_80360434[];
u8 fn_80264810(Emitter *);
void FxHandle_stop(Effect *);
void FxHandle_play(Effect *, Vec3 *);
void FxHandle_update(Effect *, Vec3 *);
}
struct Effect {
    u32 id;
    void *kind;
    Bits flags;
    char p9[3];
    Emitter **emitter;
    /* does the emitter still work for this effect? */
    u8 IsAlive(Emitter *e) const {
        u32 mine = id;
        u8 alive = 0;
        if (this == e->user && mine == e->id) {
            if (e->particles != 0 || (e->playing != 0 && fn_80264810(e))) alive = 1;
        }
        return alive;
    }
    u8 IsPlaying() const {
        u8 playing;
        if (!flags.b0) playing = 0;
        else if (emitter) playing = IsAlive(*emitter);
        else playing = 0;
        return playing;
    }
};
static inline int Round(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float WrapAngle(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
struct Fighter {
    char p0[0x14];
    Vec3 place;
    char p20[0x50 - 0x20];
    float heading;
    char p54[0x1c4 - 0x54];
    u8 moved;
    char p1c5[0x235 - 0x1c5];
    Bits x235;
    float Heading() const { return heading; }
    void SetHeading(float a) {
        if (heading != a) moved = 1;
        heading = a;
    }
    u8 IsHeld() const {
        u8 held = 0;
        if (x235.b2 || x235.b3) held = 1;
        return held;
    }
};
struct Whirl {
    char p0[4];
    Fighter *owner;
    char p8[0x18 - 8];
    float timeLeft;
    float speed;
    float angleLeft;
    char p24[0x30 - 0x24];
    int state;
    Effect trail;
};
extern "C" void Actbf_ExplosiveDeath_pick_turn(Whirl *);
/* turns the owner towards the next target while the whirl lasts */
extern "C" void Actbf_ExplosiveDeath_run_wild(Whirl *w) {
    u8 done;
    w->timeLeft -= D_80360434[1];
    if (w->timeLeft < 0.0f) {
        w->state = 3;
        return;
    }
    if (w->trail.kind != 0) {
        if (!w->trail.IsPlaying()) {
            FxHandle_stop(&w->trail);
            FxHandle_play(&w->trail, &w->owner->place);
        }
    }
    if (w->trail.kind != 0) {
        if (w->trail.IsPlaying()) FxHandle_update(&w->trail, &w->owner->place);
    }
    Fighter *f = w->owner;
    if (f->IsHeld()) {
        if (w->angleLeft < 0.0f) f->SetHeading(WrapAngle(f->Heading() - 20.0f * D_80360434[1]));
        else f->SetHeading(WrapAngle(f->Heading() + 20.0f * D_80360434[1]));
    }
    if (w->angleLeft < 0.0f) {
        w->angleLeft += w->speed * D_80360434[1];
        w->owner->SetHeading(WrapAngle(w->owner->Heading() - w->speed * D_80360434[1]));
        done = w->angleLeft >= 0.0f;
    } else {
        w->angleLeft -= w->speed * D_80360434[1];
        w->owner->SetHeading(WrapAngle(w->owner->Heading() + w->speed * D_80360434[1]));
        done = w->angleLeft < 0.0f;
    }
    if (done) Actbf_ExplosiveDeath_pick_turn(w);
}
