/* 80017ab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80017ab8__13Activity_turnFv */
//CPP
#include "match/ctx.h"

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
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { float x, y, z, w; };
struct AnimEntry { char p0[8]; float length; char pc[0x30 - 0xc]; u8 hi : 1, type : 7; u8 x31; u8 startFrame, endFrame; };
struct AnimSet { char p0[0xc]; AnimEntry *entries[388]; };
struct AnimPlayer {
    char p0[0xa8]; AnimSet *set; char pac[8];
    int frame; float time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
struct Stats { char p0[0x10]; float turnRate; };
struct Character {
    char p0[0x14]; V4 pos; char p24[0x50 - 0x24]; float yaw; char p54[0xe0 - 0x54];
    AnimPlayer anim; char p1b4[0x233 - 0x1b4];
    Bits f233; char p234[0x2e4 - 0x234];
    V4 targetPos; char p2f4[0x2fc - 0x2f4]; float targetAngle, targetDelta; char p304[0x310 - 0x304];
    Stats *stats;
};
struct Activity { Bits flags; u8 x1[3]; Character *owner; int id; virtual void d0(); };
struct Activity_turn : Activity {
    float x10; float x14; int x18; u8 x1c, x1d, x1e;
    void f();               /* 800173d8 */
    void fn_80017ab8();
};
extern "C" double fn_802d1ea0(double, double);
extern "C" float sda_m8000;
extern "C" float D_80360434[];
/* returns whether the owner now has the wanted direction (the DOL tests the low byte, 0x80017d78) */
extern "C" u8 fn_80043b9c(Character *, float, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float turnRate(Character *o) { return o->stats->turnRate * D_80360434[1]; }
void Activity_turn::fn_80017ab8() {
    if (flags.b2) return;
    if (!x1d) {
        x14 -= D_80360434[1];
        if (x14 > 0.0f) return;
        f();
    }
    float tt[4]; V4 &t = *(V4 *)tt;
    float dd[4]; V4 &d = *(V4 *)dd;
    float ang;
    if (x1c) {
        ang = wrap(x10 - owner->yaw, 6.2831855f);
    } else {
        Character *o = owner;
        t.z = o->targetPos.z - o->pos.z;
        t.y = o->targetPos.y - o->pos.y;
        t.x = o->targetPos.x - o->pos.x;
        d = t;
        o->targetAngle = (float)fn_802d1ea0(d.x, d.z);
        ang = o->targetDelta = wrap(o->targetAngle - o->yaw, 6.2831855f);
    }
    float lim = turnRate(owner);
    if (x18 != owner->anim.id) {
        AnimPlayer &anim = owner->anim;
        AnimEntry *e = anim.set->entries[anim.id];
        if (e->type == 1) {
            float a = 0.05f * (float)e->startFrame;
            lim = -1.0f;
            if (owner->anim.time >= a) {
                owner->f233.b6 = 0;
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
        if (fn_80043b9c(owner, ang, lim)) {
            flags.b2 = 1;
            flags.b1 = 1;
        }
    }
}
