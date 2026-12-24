/* Ent_ARES_FIREBALL_Move @ 8025c7a8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Trail follow: stops (Ent_ARES_FIREBALL_Explode) within 1.0 of the owner; otherwise turns towards the goal
   from Ent_ARES_FIREBALL_GetGoal by at most rate*dt (rate = speed/turn, two guarded function statics 11.0 and 9.0 at
   sda -0x6290/-0x6288 with guards -0x628c/-0x6284), moves speed*dt along the new yaw (rot_y of (0,0,spd):
   the 0*c and 0*-s products stay, as in the DOL) and records a trail point with the record() block shared
   with Ent_ARES_FIREBALL_Launch.
   The clamp is as the DOL has it: both tests compare with -m (fcmpo once, bge then ble on the same CR),
   so any d above -m becomes m. dy, dz, dx are computed in that order and spd is declared before the angle
   without them the FPR colours differ (9 and 6 words). wrap/rndi are the shared inl_shared.h ones.
   .sdata2 values checked in the DOL: 1.0, 11.0, 9.0, 2*pi, 0.0, 0.5, 0.25, the int->float bias.
   GC 8025c854..68 passes speed in f1; the callee divides by it at 8025ccdc and writes incoming f31 to goal.w at 8025cd04. Only goal.x/z are read here.
   Xbox 9ba6b..7b supplies scale, position, kind, zero and yaw to 151c40. GC 802131ec/f4 returns a word or -1. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    void operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

static inline V4 rot_y(const V4 &v, f32 c, f32 s)
{
    return V4(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}


struct Trail {
    char p0[0x20];
    V4 pos;
    f32 yaw;
    f32 x34;
    Character *owner;
    u8 x3c;
    char p3d[3];
    V4 point[50];
    f32 time[50];
    u16 head;
    char p42a[2];
    u8 tick;
    u8 wrapped;
    u8 started;
};

extern "C" char *sda_m69c0;
extern "C" f32 D_80360434[];
extern "C" void Ent_ARES_FIREBALL_Explode(Trail *);
extern "C" void Ent_ARES_FIREBALL_GetGoal(Trail *, V4 *, f32);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" int WorldFires_Start(void *, V4 *, int, void *, f32, f32);

static inline void record(Trail *t)
{
    u16 i;
    u8 add = 0;
    f32 h = t->yaw;
    if (!t->started) {
        t->wrapped = 0;
        t->head = 0;
        t->started = 1;
        add = 1;
        t->tick = 4;
    } else {
        i = t->head;
        V4 *p = &t->point[i];
        f32 dz = p->z - t->pos.z;
        f32 dx = p->x - t->pos.x;
        if (dx * dx + dz * dz >= 0.25f) {
            add = 1;
        } else {
            int n = i + 1;
            t->head = n;
            if ((u16)n >= i) {
                t->head = 0;
                t->wrapped = 1;
            }
        }
    }
    if (add) {
        t->point[t->head] = t->pos;
        t->time[t->head] = D_80360434[0];
    }
    t->tick++;
    if (t->tick >= 4) {
        WorldFires_Start(sda_m69c0 + 0x188, &t->pos, 6, 0, 1.0f, h);
        t->tick = 0;
    }
}

extern "C" void Ent_ARES_FIREBALL_Move(Trail *t)
{
    f32 dx, dy, dz;
    dy = t->owner->pos.y - t->pos.y;
    dz = t->owner->pos.z - t->pos.z;
    dx = t->owner->pos.x - t->pos.x;
    if (dx * dx + dy * dy + dz * dz < 1.0f) {
        Ent_ARES_FIREBALL_Explode(t);
        return;
    }
    static f32 speed = 11.0f;
    static f32 turn = 9.0f;
    f32 rate = speed / turn;
    V4 goal;
    Ent_ARES_FIREBALL_GetGoal(t, &goal, speed);
    f32 d = wrap((f32)atan2(goal.x - t->pos.x, goal.z - t->pos.z) - t->yaw, 6.2831855f);
    f32 m = rate * D_80360434[1];
    if (d < -m)
        d = -m;
    else if (d > -m)
        d = m;
    t->yaw = wrap(t->yaw + d, 6.2831855f);
    f32 spd;
    f32 a = t->yaw;
    spd = speed * D_80360434[1];
    f32 c = (f32)cos(a);
    f32 sn = (f32)sin(a);
    t->pos += rot_y(V4(0.0f, 0.0f, spd), c, sn);
    record(t);
}
