/* fn_8012c1e8 @ 8012c1e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012cb54 gives Shooting.target, owner and shots. GC 8012bf78 tests the same timer at +0x10,
   and GC 8012bebc sets the shot time at +0xc and the timer pointer together. */
/* Shape from the Xbox method 0xb2a60 (GC fields +0/+4/+8/+0xc/+0x10/+0x15 are Xbox +4/+8/+0xc/+0x10/+0x14/+0x19):
 * - no target: the owner's activity starts the draw (8002214c, Xbox 0x8cfa0); otherwise the owner records the
 *   target and its uid (+0x5c0/+0x5c4, bit 0x80 of +0x5d0), inlined as on the Xbox; the DOL reuses the first null
 *   test for the setter's own test (8012c228);
 * - switch on the activity state, read through an inline of the activity: the DOL forms &owner->activity once
 *   before the switch (8012c238) and the draw cases use it; 0x5c and default each keep their own call, as MWCC does
 *   not merge them (Xbox shares one);
 * - 0x5a: health bits 0x40 and 0x20 (Xbox method 0x675b0 on Health, inlined here; the DOL materialises li 0/1),
 *   then fn_8012bb0c (Xbox 0xb25c0) when the flag is set, then the aim (800221ac, Xbox 0x8cfc0);
 * - 0x5b: activity bits 0x20 or 0x40, read from the owner (Xbox 0xb2ac6 reads them from the owner too), the
 *   timer test, then the shot (8002220c, Xbox 0x8cfe0) with the time of Xbox 0xb2340 (stored at +0xc and
 *   reloaded) and the count of Xbox 0xb22e0 (BattleStats missile_rof times 0.1, Rng_int on sda_m6630);
 *   failing fn_8012bb0c sets +8 to 10 and returns 0.
 * Rng_float/Rng_int take the generator's address in r3 (8015e8dc, 80206100/80206120 forward it). */
/* Review (GPT-6.2 Astra): GC 80022228/58 forward the target pointer. 80022180/800221e0/80022250 read activity+0x80. The signed rate is the shared BattleStats byte +0x6a (extsb at 8012c3f8). */
#include "match/ctx.h"

typedef unsigned char uchar;
typedef unsigned short ushort;
#include "include/battlestats_generated.h"

struct Bits {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 m20 : 1;
    u8 m10 : 1;
    u8 m08 : 1;
    u8 m04 : 1;
    u8 m02 : 1;
    u8 m01 : 1;
};

struct Character;
struct Activity {
    Bits x0;
    u8 x1[7];
    int x8;
    u8 xc[0x74];

    Character *owner80;

    int state() const { return x8; }
};

struct Health {
    BattleStats *stats;
    u8 x4[0x3e];
    Bits flags42;
    u8 x43[2];
    s8 x45;
    bool m40_and_m20() const { return flags42.m40 && flags42.m20; }
};

struct Character {
    u8 x0[6];
    u16 uid;
    u8 x8[0x244];
    Activity activity;
    u8 x2d0[0x40];
    Health health;
    u8 x358[0x268];
    Character *x5c0;
    int x5c4;
    u8 x5c8[8];
    Bits flags5d0;
    u8 tail[0xea0 - 0x5d1];
    bool m20_or_m40() const { return activity.x0.m20 || activity.x0.m40; }
    void set_x5c0(Character *c)
    {
        flags5d0.m80 = 1;
        x5c0 = c;
        if (c)
            x5c4 = c->uid;
    }
};

extern "C" {
extern int sda_m6630;
extern f32 sda_m8000;
f32 Rng_float(int *rng);
int Rng_int(int *rng, int max);
u8 fn_8012bb0c(Character *self, const Character *target);
void Activities_StartArcherStand(struct Activity *a);
void Activities_StartArcherAim(Activity *a);
void Activities_StartArcherFire(Activity *a, Character *target, f32 t);
}

struct T_8012c1e8 {
    Character *target;
    Character *owner;
    int shots;
    f32 shotTime;
    f32 *timer;
    u8 x14;
    u8 x15;
    f32 update_shot_time()
    {
        if (!x15) {
            if (target) {
                f32 v = target->health.x45;
                if (v > 9.0f)
                    v = 9.0f;
                shotTime = v * v * Rng_float(&sda_m6630) / 25.0f;
            } else {
                shotTime = 0.0f;
            }
        }
        return shotTime;
    }
    void update_shots()
    {
        f32 k = 0.1f * (s8)owner->health.stats->missile_rof;
        if (k > 0.0f)
            shots = Rng_int(&sda_m6630, sda_m8000 * k) + 1;
        else
            shots = 0;
    }
};


extern "C" u8 fn_8012c1e8(T_8012c1e8 *t, u8 flag)
{
    if (t->target != 0) {
        t->owner->set_x5c0(t->target);
        switch (t->owner->activity.state()) {
        case 0x5a:
            if (t->target->health.m40_and_m20() && (!flag || fn_8012bb0c(t->owner, t->target))) {
                Activities_StartArcherAim(&t->owner->activity);
                break;
            }
            return 0;
        case 0x5b:
            if (t->owner->m20_or_m40() && ((t->timer != 0 && *t->timer <= 1.0f) || (t->timer == 0 && t->shots == 0))) {
                if (!t->target->health.m40_and_m20()) {
                    Activities_StartArcherStand(&t->owner->activity);
                } else if (fn_8012bb0c(t->owner, t->target)) {
                    Activities_StartArcherFire(&t->owner->activity, t->target, t->update_shot_time());
                    t->update_shots();
                } else {
                    t->shots = 10;
                    return 0;
                }
            }
            break;
        case 0x5c:
            Activities_StartArcherStand(&t->owner->activity);
            break;
        default:
            Activities_StartArcherStand(&t->owner->activity);
            break;
        }
    } else {
        Activities_StartArcherStand(&t->owner->activity);
    }
    return 1;
}
