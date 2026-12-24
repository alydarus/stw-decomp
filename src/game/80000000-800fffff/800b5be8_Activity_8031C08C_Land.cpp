/* 800b5be8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031C08C_Land */
//CPP
#include "match/ctx.h"

/* 800b5be8: start of the landing activity (class of 800b5b24 / 800b640c): once the actor is below the ground height, pick the
 * landing animation from the one that is playing. Xbox twin 0x88460. Names are guesses.
 * - Character_TakeFallDamage(Actor *, f32): the second argument 0.0f is real. Exact 8004f4b8 has that parameter, and the Xbox twin pushes 0 for it
 *   at 0x884a6. The GC build loads it into f1 before the height test (0x800b5c04) and keeps it there up to the call.
 * - Player::Play is the Xbox function 0x64980 (called at 0x886d8); exact 800b640c has the same body as a method of the character.
 * - The owner is read again before the last Play (lwz r31,4(r30) after the store to sda_m7246), as in exact 800b640c. */
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Player;
extern "C" {
void ActorAnimView_CaptureBlendPose(Player *);
void MatrixBlock_StartClip(Player *, Player *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Player {
    char p0[0xb4];
    int frames;
    f32 start, speed, blendStart, blendLength;
    int blendEnd;
    int id;
    u8 blending : 1;
    void Play(int n, f32 from, f32 v, bool blend)
    {
        if (blending) ActorAnimView_CaptureBlendPose(this);
        id = n;
        start = from;
        speed = v;
        frames = (int)(start / 0.05f);
        blending = blend;
        if (blend) {
            blendStart = start;
            blendEnd = frames + 2;
            blendLength = FrameTime(blendEnd) - blendStart;
        }
        MatrixBlock_StartClip(this, this);
    }
};
struct Held { char p0[0x54]; F8 f54; };
struct V4 { f32 x, y, z, w; };
struct Actor {
    char p0[0x14];
    V4 pos;
    char p24[0xc4 - 0x24];
    int action;
    char pc8[0xe0 - 0xc8];
    Player player;
    char p1b4[0x224 - 0x1b4];
    f32 ground;
    char p228[0x233 - 0x228];
    F8 f233;
    F8 f234;
    char p235[0x544 - 0x235];
    Held *held;
};
struct Act {
    F8 f0;
    char p1[3];
    Actor *owner;
    char p8[8];
    int state;
};
extern "C" {
extern s8 sda_m7246;
extern s8 sda_m7247;
void Character_TakeFallDamage(Actor *, f32);
void Character_TakeSimpleDamage(Actor *, int, int);
void Enter__17Activity_8031C08CFv(Act *o);
}
void Enter__17Activity_8031C08CFv(Act *o)
{
    Actor *a = o->owner;
    if (a->pos.y - a->ground < 0.0f) {
        a->f233.a6 = 1;
        a->f233.a7 = 0;
        o->owner->f234.a0 = 0;
        Character_TakeFallDamage(o->owner, 0.0f);
        a = o->owner;
        if (a->f233.a1 && !a->held->f54.a5) {
            Character_TakeSimpleDamage(a, 0, 0);
            return;
        }
        if (a->player.id == 0x9d || a->player.id == 0x9e) {
            a->player.Play(0x9f, 0.0f, 1.0f, true);
            o->owner->f234.a1 = 1;
            o->state = 1;
        } else if (a->player.id == 0xa4 || a->player.id == 0xa5) {
            a->player.Play(0xa6, 0.0f, 1.0f, true);
            o->owner->f234.a1 = 1;
            o->state = 1;
        } else if (a->player.id == 0x112 || a->player.id == 0xac || a->player.id == 0xab) {
            a->player.Play(0x113, 0.0f, 0.0f, true);
            o->state = 2;
        } else if (a->action == 0x1f || a->action == 0x11 || a->action == 0x33) {
            a->player.Play(0, 0.0f, 0.0f, false);
            o->state = 2;
        } else if (a->player.id >= 0x11e && a->player.id <= 0x142) {
            o->state = 2;
        } else if (a->player.id >= 0x149 && a->player.id <= 0x14b) {
            a = o->owner;
            a->player.Play(a->player.id, a->player.start, 0.0f, false);
            o->state = 2;
        } else {
            if (!sda_m7246) {
                sda_m7247 = 0;
                sda_m7246 = 1;
            }
            a = o->owner;
            a->player.Play(a->player.id, a->player.start, 0.0f, false);
            o->state = 2;
        }
    }
}
