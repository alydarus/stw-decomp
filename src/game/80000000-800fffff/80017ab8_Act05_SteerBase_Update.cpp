/* 80017ab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act05_SteerBaseFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* Turn towards a target angle (x1c set) or the target position, at the character's turn rate; while the chosen
   animation x18 is not playing yet, the rate follows the playing one so that half a turn fits its turning frames.
   Xbox twin 0x7e570 (calls 0x7e440 = 800173d8 and 0xa5280 = 80043b9c):
   - frame times are 0.05 * byte +0x32 / +0x33 of the animation entry (0x7e642..0x7e679); 0x7e682 uses end - start again;
   - the id +0x17c is compared with x18 at 0x7e614, the entry is then looked up by it (0x7e62d..0x7e633);
   - f233 bit cleared at 0x7e663 between the two time tests.
   The animation block at character+0xe0 is the member AnimPlayer, as in matched activities 8000f4b0, 8000f5e4, 80012a40,
   80013a44; id and entry are plain field reads. The angle block is the one of matched 800173d8, called here as f().
   turnRate(): value-returning inline as in matched 800183d4.
   GREY AREA: the table is read through a local reference to the animation block. Xbox sibling 0x7d2b0 does the same read
   and forms the address of the block (+0xf0 there) as a value of its own first (0x7d2c0); this twin does not show it.
   Read directly, the same instructions come out with other registers (90.5).
   Class, field and helper names are guesses from use. */
typedef unsigned char u8;
struct AnimEntry { char p0[8]; float length; char pc[0x30 - 0xc]; u8 hi : 1, type : 7; u8 x31; u8 startFrame, endFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Act05_SteerBase : Activity {
    virtual ~Act05_SteerBase();
    float x10; float x14; int x18; u8 x1c, x1d, x1e;
    void StartTurn();               /* 800173d8 */
    void Update();
};
extern "C" double atan2(double, double);
extern "C" float sda_m8000;
extern "C" float D_80360434[];
/* returns whether the owner now has the wanted direction (the DOL tests the low byte, 0x80017d78) */
extern "C" u8 Character_TurnBy(Character *, float, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float turnRate(Character *o) { return o->health.stats->target_angular_velocity * D_80360434[1]; }
void Act05_SteerBase::Update() {
    if (byte().hi.b2) return;
    if (!x1d) {
        x14 -= D_80360434[1];
        if (x14 > 0.0f) return;
        StartTurn();
    }
    float tt[4]; V4 &t = *(V4 *)tt;
    float dd[4]; V4 &d = *(V4 *)dd;
    float ang;
    if (x1c) {
        ang = wrap(x10 - owner->yaw, 6.2831855f);
    } else {
        Character *o = owner;
        t.z = o->steer.z - o->pos.z;
        t.y = o->steer.y - o->pos.y;
        t.x = o->steer.x - o->pos.x;
        d = t;
        o->steer_yaw = (float)atan2(d.x, d.z);
        ang = o->steer_turn = wrap(o->steer_yaw - o->yaw, 6.2831855f);
    }
    float lim = turnRate(owner);
    if (x18 != owner->anim.clip_id) {
        AnimPlayer &anim = owner->anim;
        AnimEntry *e = anim.skeleton->entries[anim.clip_id];
        if (e->type == 1) {
            float a = 0.05f * (float)e->startFrame;
            lim = -1.0f;
            if (owner->anim.time >= a) {
                owner->flags233.b6 = 0;
                if (owner->anim.time < 0.05f * (float)e->endFrame) {
                    float b = 0.05f * (float)e->endFrame;
                    lim = 3.1415927f / ((b - a) * (sda_m8000 * owner->anim.speed));
                }
            }
        } else {
            lim = 3.1415927f / (sda_m8000 * e->length);
        }
    }
    if (lim > 0.0f) {
        if (Character_TurnBy(owner, ang, lim)) {
            byte().hi.b2 = 1;
            byte().hi.b1 = 1;
        }
    }
}
