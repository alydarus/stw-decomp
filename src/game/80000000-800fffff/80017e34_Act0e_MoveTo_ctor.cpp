/* 80017e34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12Act0e_MoveToFP9CharacteriiUcUcff */
/* Field names: walk_start_delay (battlestats_generated.h); skeleton, stats (character_generated.h); steer_radius_sq
   (80017e34: squared arrival distance). */
//CPP
#include "match/ctx.h"

/* Constructor of an activity; id (0xe, 0xf, 0x10 ... in callers 8001fed0, 8001ffb8, 800200a0) and stance come from the
   caller. Keeps the squared ground distance from the owner (0x14) to the point at 0x2e4, and the squared limit at 0x14.
   Flag bits are set in the initialiser list ([CL180a]). base is the base-class pointer: the DOL keeps it in r3 beside this in
   r30 (mr r3, r30 at 0x80017fac, stw 0x24(r3) at 0x80018050), and Act0e_MoveTo_Arrive, which takes it, reads 0x20 and writes 0x24, so
   the fields up to 0x24 belong to the base class. */
typedef unsigned char u8;
typedef unsigned short u16;
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { float x, y, z, w; };
struct AT { char p[0xc]; void *e[1]; };
struct Sp { char p0[0x24]; float walk_start_delay; };
struct Character {
    char p0[0x14]; V4 v; char p24[0x188 - 0x24]; AT *skeleton; char p18c[0x1ac - 0x18c]; int state; char p1b0[0x2e4 - 0x1b0]; V4 v2e4;
    char p2f4[0x304 - 0x2f4]; float steer_radius_sq; char p308[0x30c - 0x308]; B8 f30c; char p30d[3]; Sp *stats;
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
    char p10[4]; float arrive_distance_sq; char p18[4]; int move_clip; u8 x20, smooth_turn; char p22[2]; int move_state;
};
extern "C" int sda_m6630;
extern "C" int Rng_int(void *, int);
extern "C" float Rng_float(void *);
extern "C" void Arrive__12Act0e_MoveToFv(Activity *);
struct Act0e_MoveTo : Activity {
    float distance_sq; char p2c[8]; float start_delay, x38;
    Act0e_MoveTo(Character *o, int id, int st, u8 a, u8 b, float r, float r2);
    virtual void d0();
};
Act0e_MoveTo::Act0e_MoveTo(Character *o, int id, int st, unsigned char a, unsigned char b, float r, float r2) : Activity(o, id) {
    int alt, cur, s;
    o->f30c.b4 = 1;
    f1 = 1;
    f2 = 0;
    if (r > 0.1f) o->steer_radius_sq = r * r;
    else o->steer_radius_sq = 0.1f * 0.1f;
    if (r2 < 0.1f) r2 = 0.1f;
    arrive_distance_sq = r2 * r2;
    x20 = a;
    smooth_turn = b;
    x38 = 0.0f;
    alt = 0x184;
    if (st == 0x14) alt = 0x15;
    else if (st == 0x15) alt = 0x14;
    cur = o->state;
    s = st;
    if (cur != st && cur != alt && (st == 0x14 || st == 0x15) && o->skeleton->e[alt]) {
        if (Rng_int(&sda_m6630, 100) > 0x32) s = alt;
    }
    Activity *base = this;
    {
        float dz = o->v2e4.z - o->v.z;
        float dx = o->v2e4.x - o->v.x;
        distance_sq = dx * dx + dz * dz;
    }
    if (distance_sq <= r * r || distance_sq <= arrive_distance_sq) Arrive__12Act0e_MoveToFv(base);
    else if (cur != s && cur != alt) {
        start_delay = o->stats->walk_start_delay;
        if (start_delay > 0.0f) {
            start_delay = start_delay * Rng_float(&sda_m6630);
            move_state = 0;
        } else move_state = 1;
    } else base->move_state = 4;
    move_clip = s;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Sp, AT(Sp, walk_start_delay, Shared_BattleStats, walk_start_delay));
SAME_LAYOUT(Character, AT(Character, v, Shared_Character, pos) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, state, Shared_Character, anim.clip_id) &&
    AT(Character, v2e4, Shared_Character, steer) && AT(Character, steer_radius_sq, Shared_Character, steer_radius_sq) && AT(Character, f30c, Shared_Character, state30c) &&
    AT(Character, stats, Shared_Character, health.stats));
SAME_LAYOUT(Activity, AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
