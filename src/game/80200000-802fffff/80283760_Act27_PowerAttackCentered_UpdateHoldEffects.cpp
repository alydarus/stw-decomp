/* Act27_PowerAttackCentered_UpdateHoldEffects @ 80283760  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x82530, same steps by the entity state at +0x5f4: in states 0 and 0x19, advance the timer at
 * +0x4c by the frame step (D_80360434[1]), copy six times it to the voice slot +0x48 when there is one, start the sound
 * once (Fallers_SetOwner, FUN_80285174 on D_80455130) when +0x3c drops below 1.05 and neither +0x50 nor +0x51 is set, and
 * keep it updated (FUN_80285204) while +0x50 is set; in state 2, clear bit 6 of +0x233 and, once the anim time
 * reaches the clip's +0x38, restart the current state looping from time - 0.1 at speed 1. States 1 and 3 do nothing.
 * Replaces the published version, which needed a volatile read.
 * Grey decisions: the state passed to the restart goes through a const reader (two loads of +0x1ac, as in 800b2074);
 * the restart is the inline of 80286254/80027f74 with the loop start kept in a named float (the DOL multiplies and then
 * subtracts, no fused op); pointer arguments are cast to the catalogue's int/s32 parameters. */
/* Review (GPT-6.2 Astra): 8028387c/38b0 read the state twice from the loaded entity. 8003b870..8003b8a0 initialise Skeleton::anim_data (388 entries). 80283940/44 separately round the multiplication and subtraction. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Clip { char p0[0x38]; f32 impact_time; };
struct T {
    ActivityData activity; char p10[0x18 - 0x10];
    void *victim;
    char p1c[0x3c - 0x1c];
    f32 time_left;
    char p40[0x48 - 0x40];
    s8 light;
    char p49[3];
    f32 hold_time;
    u8 dropped;
    u8 thrown;
};
struct Voice { char p0[0xe0]; f32 level; char pe4[0x100 - 0xe4]; };

extern "C" {
extern f32 D_80360434[];
extern Voice D_8038d9e0[];
extern char D_80455130[];
void ActorAnimView_CaptureBlendPose(AnimPlayer *p);
void MatrixBlock_StartClip(AnimPlayer *p, AnimPlayer *q);
void Fallers_SetOwner(char *arg0, void *arg1);
void DropGently__7FallersFP9Character(void *r3, void *r4);
int Update__7FallersFv(void *r3);
}

static inline void restart(Character *e, int st, f32 t, f32 speed, int k) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = st;
    e->anim.time = t;
    e->anim.speed = speed;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    if (k) {
        e->anim.flags.b0 = 1;
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + k;
        f32 v = 0.05f * (f32)e->anim.loop_end_frame;
        e->anim.loop_length = v - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}

static inline int state_of(const Character *e) { return e->anim.clip_id; }

extern "C" void Act27_PowerAttackCentered_UpdateHoldEffects(T *t) {
    switch (t->activity.owner->weapon_kind) {
    case 0:
    case 0x19:
        t->hold_time += D_80360434[1];
        if (t->light != -1)
            D_8038d9e0[t->light].level = 6.0f * t->hold_time;
        if (t->time_left < 1.05f && !t->dropped && !t->thrown) {
            Fallers_SetOwner(D_80455130, t->activity.owner);
            DropGently__7FallersFP9Character(D_80455130, t->victim);
            t->dropped = 1;
        }
        if (t->dropped)
            Update__7FallersFv(D_80455130);
        break;
    case 2: {
        t->activity.owner->flags233.b6 = 0;
        Character *e = t->activity.owner;
        if (e->anim.time >= static_cast<const Clip *>(e->anim.skeleton->anim_data[e->anim.clip_id])->impact_time)
            restart(e, state_of(e), e->anim.time - 0.1f, 1.0f, 1);
        break;
    }
    case 1:
    case 3:
        break;
    }
}
