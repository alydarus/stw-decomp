/* 800183d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__12Act0e_MoveToFv */
/* Field names: start_frame, end_frame: the two marks of a clip (8003def8) */
/* Field names: target_angular_velocity (battlestats_generated.h); skeleton, stats, yaw (character_generated.h);
   steer_radius_sq (80017e34: squared arrival distance). */
//CPP
#include "match/ctx.h"


#include "match/G2/act3.h"
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int rndi(f32 q) {
if (q >= 0.0f) return (int)(0.5f + q);
return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) {
return v - p * (f32)rndi(v / p);
}
extern f32 D_80360434[];
extern f32 sda_m8000;
extern f32 sda_m7520;
extern f32 sda_m7fc8;
extern void *g_player;
extern "C" float fabsf_ptr(float *);
extern "C" double atan2(double, double);
extern "C" void clamp_float(f32 *, f32 *, f32 *);
struct Ent;
struct Rig { char p0[0xc]; Ent *anims[0x184]; };     /* skeleton_generated.h */
struct Ent {
char p[8];
f32 x8;
char pc[0x30 - 0xc];
unsigned char hi : 1, t : 7;
char x31;
unsigned char start_frame;
unsigned char end_frame;
};
#define OX(o, off, T) (*(T *)((char *)(o) + (off)))
struct Act0e_MoveTo : Activity {
    virtual ~Act0e_MoveTo();
    int x10;
f32 x14;
f32 x18;
int x1c;
unsigned char x20;
int x24;
f32 distance_sq;
f32 x2c;
f32 x30;
f32 x34;
f32 x38;
char x3c;
unsigned char x3d;
    void TurnOrMove(float dt);
    void CheckArrived(float dt, unsigned char *out);
    void TurnStep(float dt);
    void Update();
};
/* target(): first entry of the owner target list x570 (DOL loads owner->x570[0] before g_player, 800183d4+0x71c) */
static inline void *target(Character *o) { return *OX(o, 0x570, void **); }
/* turnRate(): value-returning inline (DOL keeps the return copy fmr f30,f0 at 800183d4+0x214) */
static inline f32 turnRate(Character *o) { return o->health.stats->target_angular_velocity * D_80360434[1]; }
static inline f32 angto(Act0e_MoveTo *a) {
    Character *o = a->owner;
    f32 dz = o->steer.z - o->pos.z;
    f32 dx = o->steer.x - o->pos.x;
    f32 v = (f32)atan2(dx, dz) - a->owner->yaw;
    f32 r = wrap(v, 6.2831855f);
    a->distance_sq = dx * dx + dz * dz;
    return r;
}
void Act0e_MoveTo::Update() {
    unsigned char out;
    f32 dt;
    f32 lim;
    unsigned char again;
    if (owner->flags308.b2) {
        byte().hi.b2 = 0;
        owner->flags308.b3 = 0;
    }
    out = 1;
    dt = angto(this);
    x30 = x2c;
    x2c = My_sqrtf(distance_sq);
    lim = turnRate(owner);
    do {
        again = 0;
        switch (x24) {
        case 0:
            out = 0;
            x34 -= D_80360434[1];
            if (x34 <= 0.0f) x24 = 1;
            return;
        case 6:
        case 7: {
            unsigned char r;
            if ((owner->flags308.b2 && distance_sq > owner->steer_radius_sq) || distance_sq > 100.0f * owner->steer_radius_sq) {
                if (x24 == 7) {
                    if (*( int *)&x1c != owner->anim.clip_id || owner->anim.speed != owner->health.stats->locomotion_speed) loopS(owner, x1c, owner->health.stats->locomotion_speed);
                    x24 = 4;
                } else {
                    x24 = 1;
                }
                r = 1;
            } else {
                out = r = 0;
            }
            if (r) again = 1;
            break;
        }
        case 1:
            TurnOrMove(dt);
            again = 1;
            break;
        case 2: {
            out = 0;
            {
                Character *o = owner;
                Ent *e = ((Rig *)((char *)o->anim.skeleton))->anims[o->anim.clip_id];
                if (e->t == 1) {
                    f32 a = 0.05f * (f32)e->start_frame;
                    lim = -1.0f;
                    if (o->anim.time >= a) {
                        o->flags233.b6 = 0;
                        {
                            f32 b = 0.05f * (f32)e->end_frame;
                            if (owner->anim.time < b) lim = 3.1415927f / (sda_m8000 * (b - a));
                        }
                    }
                } else {
                    lim = 3.1415927f / (sda_m8000 * e->x8);
                }
            }
            if (lim > 0.0f) {
                Character *o = owner;
                f32 h;
                f32 c = o->yaw;
                if (dt > lim) h = c + lim;
                else if (dt < -lim) h = c - lim;
                else h = c + dt;
                h = wrap(h, 6.2831855f);
                if (*( f32 *)&o->yaw != h) o->yaw_changed = 1;
                o->yaw = h;
            }
        }
        case 3: {
            unsigned char done;
            f32 t = dt;
            if (x24 == 3 || x3d) lim = sda_m7520;
            if (x3d && distance_sq > 0.010000001f && fabsf_ptr(&t) < lim) {
                Character *o = owner;
                if (*( int *)&x1c != o->anim.clip_id || o->anim.speed != o->health.stats->locomotion_speed) loopS(o, x1c, o->health.stats->locomotion_speed);
                done = 0;
                x24 = 4;
            } else {
                done = 1;
            }
            if (done) break;
        }
        case 4:
            if (OX(owner, 0x580, int)) {
                static f32 k = 0.5f;
                if (x30 - x2c < 0.01f) x38 += D_80360434[1];
                else x38 -= D_80360434[1];
                clamp_float(&x38, &sda_m7fc8, &k);
                if (x38 >= k && g_player != target(owner)) {
                    x18 = *OX(owner, 0x578, f32 *);
                    x18 += 0.01f;
                    x38 = 0.0f;
                    owner->flags236.b2 = 0;
                    x24 = 5;
                }
            }
            if (distance_sq < x14) CheckArrived(dt, &out);
            break;
        case 5: {
            Character *o = owner;
            if (!OX(o, 0x580, int) || *OX(o, 0x578, f32 *) > x18) {
                o->flags236.b2 = 1;
                x24 = 4;
            }
            if (distance_sq < x14) CheckArrived(dt, &out);
            break;
        }
        }
    } while (again);
    if (out) TurnStep(dt);
}
