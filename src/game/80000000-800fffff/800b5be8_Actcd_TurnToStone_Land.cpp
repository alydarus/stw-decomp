/* 800b5be8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Land__17Actcd_TurnToStoneFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* 800b5be8: start of the landing activity (class of 800b5b24 / 800b640c): once the actor is below the ground height, pick the
 * landing animation from the one that is playing. Xbox twin 0x88460. Names are guesses.
 * - Character_TakeFallDamage(Actor *, f32): the second argument 0.0f is real. Exact 8004f4b8 has that parameter, and the Xbox twin pushes 0 for it
 *   at 0x884a6. The GC build loads it into f1 before the height test (0x800b5c04) and keeps it there up to the call.
 * - Player::Play is the Xbox function 0x64980 (called at 0x886d8); exact 800b640c has the same body as a method of the character.
 * - The owner is read again before the last Play (lwz r31,4(r30) after the store to sda_m7246), as in exact 800b640c. */
struct AnimPlayer;
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
/* functions of this file on the shared AnimPlayer */
struct Player : AnimPlayer {
    void Play(int n, f32 from, f32 v, bool blend)
    {
        if (flags.b0) ActorAnimView_CaptureBlendPose(this);
        clip_id = n;
        time = from;
        speed = v;
        frame = (int)(time / 0.05f);
        flags.b0 = blend;
        if (blend) {
            loop_start = time;
            loop_end_frame = frame + 2;
            loop_length = FrameTime(loop_end_frame) - loop_start;
        }
        MatrixBlock_StartClip(this, this);
    }
};
struct Order { char p0[0x54]; Bits8 f54; };
struct Act {
    ActivityData base;
    int state;
};
extern "C" {
extern s8 sda_m7246;
extern s8 sda_m7247;
void Character_TakeFallDamage(Character *, f32);
void Character_TakeSimpleDamage(Character *, int, void *);
void Land__17Actcd_TurnToStoneFv(Act *o);
}
void Land__17Actcd_TurnToStoneFv(Act *o)
{
    Character *a = o->base.owner;
    if (a->pos.y - a->ground_y < 0.0f) {
        a->flags233.b6 = 1;
        a->flags233.b7 = 0;
        o->base.owner->flags234.b0 = 0;
        Character_TakeFallDamage(o->base.owner, 0.0f);
        a = o->base.owner;
        if (a->flags233.b1 && !a->order_next->f54.b5) {
            Character_TakeSimpleDamage(a, 0, 0);
            return;
        }
        if (a->anim.clip_id == 0x9d || a->anim.clip_id == 0x9e) {
            ((Player &)a->anim).Play(0x9f, 0.0f, 1.0f, true);
            o->base.owner->flags234.b1 = 1;
            o->state = 1;
        } else if (a->anim.clip_id == 0xa4 || a->anim.clip_id == 0xa5) {
            ((Player &)a->anim).Play(0xa6, 0.0f, 1.0f, true);
            o->base.owner->flags234.b1 = 1;
            o->state = 1;
        } else if (a->anim.clip_id == 0x112 || a->anim.clip_id == 0xac || a->anim.clip_id == 0xab) {
            ((Player &)a->anim).Play(0x113, 0.0f, 0.0f, true);
            o->state = 2;
        } else if (a->char_type == 0x1f || a->char_type == 0x11 || a->char_type == 0x33) {
            ((Player &)a->anim).Play(0, 0.0f, 0.0f, false);
            o->state = 2;
        } else if (a->anim.clip_id >= 0x11e && a->anim.clip_id <= 0x142) {
            o->state = 2;
        } else if (a->anim.clip_id >= 0x149 && a->anim.clip_id <= 0x14b) {
            a = o->base.owner;
            ((Player &)a->anim).Play(a->anim.clip_id, a->anim.time, 0.0f, false);
            o->state = 2;
        } else {
            if (!sda_m7246) {
                sda_m7247 = 0;
                sda_m7246 = 1;
            }
            a = o->base.owner;
            ((Player &)a->anim).Play(a->anim.clip_id, a->anim.time, 0.0f, false);
            o->state = 2;
        }
    }
}
