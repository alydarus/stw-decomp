/* 801c91f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actbf_ExplosiveDeath_run_wild */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Effect;
struct Emitter {
    u32 playing;
    char p4[0x78 - 4];
    Effect *user;
    char p7c[0x82 - 0x7c];
    u16 particles;
    u32 id;
};
extern "C" {
extern float D_80360434[];
u8 fn_80264810(Emitter *);
void FxHandle_stop(Effect *);
void FxHandle_play(Effect *, V3 *);
void FxHandle_update(Effect *, V3 *);
}
struct Effect {
    u32 id;
    void *kind;
    Bits8 flags;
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
/* functions of this file on the shared Character */
struct Fighter : Character {
    float Heading() const { return yaw; }
    void SetHeading(float a) {
        if (yaw != a) yaw_changed = 1;
        yaw = a;
    }
    u8 IsHeld() const {
        u8 held = 0;
        if (flags235.b2 || flags235.b3) held = 1;
        return held;
    }
};
struct Actbf_ExplosiveDeath {
    ActivityData base; char p10[0x18 - 0x10];
    float timeLeft;
    float speed;
    float angleLeft;
    char p24[0x30 - 0x24];
    int state;
    Effect trail;
};
extern "C" void Actbf_ExplosiveDeath_pick_turn(Actbf_ExplosiveDeath *);
/* turns the owner towards the next target while the whirl lasts */
extern "C" void Actbf_ExplosiveDeath_run_wild(Actbf_ExplosiveDeath *w) {
    u8 done;
    w->timeLeft -= D_80360434[1];
    if (w->timeLeft < 0.0f) {
        w->state = 3;
        return;
    }
    if (w->trail.kind != 0) {
        if (!w->trail.IsPlaying()) {
            FxHandle_stop(&w->trail);
            FxHandle_play(&w->trail, &(*(V3 *)&w->base.owner->pos));
        }
    }
    if (w->trail.kind != 0) {
        if (w->trail.IsPlaying()) FxHandle_update(&w->trail, &(*(V3 *)&w->base.owner->pos));
    }
    Character *f = w->base.owner;
    if (((const Fighter *)f)->IsHeld()) {
        if (w->angleLeft < 0.0f) ((Fighter *)f)->SetHeading(WrapAngle(((const Fighter *)f)->Heading() - 20.0f * D_80360434[1]));
        else ((Fighter *)f)->SetHeading(WrapAngle(((const Fighter *)f)->Heading() + 20.0f * D_80360434[1]));
    }
    if (w->angleLeft < 0.0f) {
        w->angleLeft += w->speed * D_80360434[1];
        ((Fighter *)w->base.owner)->SetHeading(WrapAngle(((const Fighter *)w->base.owner)->Heading() - w->speed * D_80360434[1]));
        done = w->angleLeft >= 0.0f;
    } else {
        w->angleLeft -= w->speed * D_80360434[1];
        ((Fighter *)w->base.owner)->SetHeading(WrapAngle(((const Fighter *)w->base.owner)->Heading() + w->speed * D_80360434[1]));
        done = w->angleLeft < 0.0f;
    }
    if (done) Actbf_ExplosiveDeath_pick_turn(w);
}
