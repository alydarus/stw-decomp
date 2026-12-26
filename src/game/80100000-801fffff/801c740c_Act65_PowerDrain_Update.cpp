/* Act65_PowerDrain_Update @ 801c740c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* Victim climb update: drop the climb when the victim handle went stale, start the pull-up animation when
 * the climb clip has run out (or give up), then land the actor once it is back within 0.25 of its floor height.
 * Evidence for the shapes:
 * - landing test `y < 0.25f + floor_height()`: the DOL loads the constant first and adds it as the first operand, with
 *   the floor height in f2 and y in f1; reading the floor through the small const getter gives exactly that (a plain
 *   `ground + 0.25f` or `0.25f + ground` field read swaps f1/f2 and the compare operands).
 * - victim_ok(): the DOL compares the stored id with the victim's id and clears the pointer when they differ (stale handle).
 */
/* 8003b890..a0 clears 0x184 clip pointers. PR #49 defines MatrixBlock_StartClip on the
   player at actor+0xe0. 801c4c60 reads all four components and returns a float.
   Xbox 69a5c..62 calls play on the embedded player; Xbox 69a93..aa7 compares this floor plus the margin with the actor height. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"



struct Skeleton {
    char p0[0xc];
    AnimClip *anim_data[0x184];
};


/* functions of this file on the shared Character */
struct Actor : Character {
    f32 floor_height() const { return ground_y; }
};

struct PowerState {
    char p0[0x1a];
    short power;
};

struct Victim {
    char p0[6];
    u16 id;
    char p8[0xc0 - 8];
    PowerState *power_state;
};

struct Act65_PowerDrain {
    ActivityData base;
    Victim *victim;
    u32 victim_uid;
    char p18[0x28 - 0x18];
    u8 active;
    u8 done;

    u8 victim_ok() {
        u8 ok;
        if (!victim)
            ok = 0;
        else if (victim_uid != victim->id) {
            victim = 0;
            ok = 0;
        } else
            ok = 1;
        return ok;
    }
};

extern "C" char D_8035b330[];
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" u8 EntityManager_has_pickup_from(char *, Character *, void *);
extern "C" void SoundSystem_PlayAt(int, const V4 *, int);
extern "C" void SoundSystem_Play2D(int);
extern "C" f32 hover_height__9HoverBaseFiPvii(Act65_PowerDrain *, u8, const V4 *, u8, u8);

#include "include/anim_play.h"

extern "C" void Update__16Act65_PowerDrainFv(Act65_PowerDrain *c)
{
    if (!c->victim_ok())
        c->active = 0;
    if (c->active) {
        Character *e = c->base.owner;
        AnimClip *k = e->anim.skeleton->anim_data[e->anim.clip_id];
        if (e->anim.time >= 0.05f * (f32)k->meta.impact.end_pain) {
            if (c->victim->power_state->power != 0 || EntityManager_has_pickup_from(D_8035b330, e, 0)) {
                SoundSystem_PlayAt(0x37, &c->base.owner->pos, 0);
                SoundSystem_Play2D(0x4b);
                play(c->base.owner, 0x3d, 0.05f * (f32)k->meta.impact.start_pain, 1.0f, 1);
            } else {
                c->active = 0;
            }
        }
    }
    if (!c->done) {
        hover_height__9HoverBaseFiPvii(c, c->active, &c->base.owner->pos, 0, 0);
        if (!c->active && c->base.owner->pos.y < 0.25f + ((const Actor *)c->base.owner)->floor_height()) {
            c->done = 1;
            c->base.owner->flags234.b0 = 0;
            if (c->base.owner->anim.clip_id == 0x1a) {
                c->base.flags.byte.hi.b2 = 1;
                c->base.flags.byte.hi.b1 = 1;
            }
        }
    }
}
