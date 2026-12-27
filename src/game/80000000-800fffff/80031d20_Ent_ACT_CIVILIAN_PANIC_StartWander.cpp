/* 80031d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_StartWander */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* Starts a wander: picks a wait of 3 to 5, puts the goal at a fixed offset turned by the character's heading,
   sets the walk animation and, if the goal marker is gone, makes a new one at the character.
   The offset is used through a pointer and kept on the stack, as the DOL does (stores at 0x80031d98 to
   0x80031da4, read back at 0x80031dcc). The goal's w is never set: the DOL stores the unset f31 at 0x80031e24. */

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
static inline bool IsAlive(SoundVoice *v) { return v->delay || (v->ax && SoundVoice_IsPlaying(v)); }
static inline bool Plays(SoundVoice *v, FxHandle *h, void *sample) {
    bool r = false;
    if (h == v->owner && sample == v->sample) r = IsAlive(v);
    return r;
}
struct H : FxHandle {
    bool valid() {
        if (!active) return false;
        if (channel) return Plays(channel->voice, this, sample);
        return false;
    }
};
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void FxHandle_attach(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern float sda2_m7c40;
extern char sda13_m6630;
extern "C" int Rng_int(void *, int);    /* random number up to n */
extern "C" double cos(double);    /* cos */
extern "C" double sin(double);    /* sin */
extern float sda2_m7c70;
struct Ent_ACT_CIVILIAN_PANIC { char p[0x20]; Character *who; char q[0x5c - 0x24]; V4 goal; int state, lastState; float wait; H marker; };
extern "C" void Ent_ACT_CIVILIAN_PANIC_StartWander(Ent_ACT_CIVILIAN_PANIC *o) {
    float w;
    float add;
    float r;
    float cs;
    float sn;
    V4 off;
    V4 *v = &off;
    o->lastState = o->state;
    o->state = 4;
    float t = 3.0f + (float)Rng_int(&sda13_m6630, 3);
    add = sda2_m7c70;
    v->x = add;
    v->y = add;
    v->z = 1.0f;
    o->wait = t;
    r = o->who->yaw;
    cs = (float)cos(r);
    sn = (float)sin(r);
    {
        Character *t = o->who;
        float sx, sy, sz;
        v->x = v->x * cs + v->z * sn;
        v->z = add * -sn + v->z * cs;
        sx = t->pos.x + v->x;
        sz = t->pos.z + v->z;
        sy = t->pos.y + v->y;
        o->goal.x = sx;
        o->goal.y = sy;
        o->goal.z = sz;
        o->goal.w = w;
    }
    {
        Character *ch = o->who;
        ch->walk_activity = 0xd3;
        ch->walk_state = 0;
    }
    if (!o->marker.valid()) {
        void *r = SoundTables_PickCharacterSound(o->who, 0x34);
        if (r) {
            FxHandle_attach(&o->marker, r);
            FxHandle_play(&o->marker, &o->who->pos.x);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_ACT_CIVILIAN_PANIC, AT(Ent_ACT_CIVILIAN_PANIC, who, Shared_Ent_ACT_CIVILIAN_PANIC, order.owner) &&
    AT(Ent_ACT_CIVILIAN_PANIC, goal, Shared_Ent_ACT_CIVILIAN_PANIC, goal) &&
    AT(Ent_ACT_CIVILIAN_PANIC, state, Shared_Ent_ACT_CIVILIAN_PANIC, state) &&
    AT(Ent_ACT_CIVILIAN_PANIC, lastState, Shared_Ent_ACT_CIVILIAN_PANIC, prev_state) &&
    AT(Ent_ACT_CIVILIAN_PANIC, wait, Shared_Ent_ACT_CIVILIAN_PANIC, timer) &&
    AT(Ent_ACT_CIVILIAN_PANIC, marker, Shared_Ent_ACT_CIVILIAN_PANIC, sound_link));
