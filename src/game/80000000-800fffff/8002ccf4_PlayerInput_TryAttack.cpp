/* PlayerInput_TryAttack @ 8002ccf4  EXACT GC/2.7 - gama20000 (AI-assisted: Kimi k3.1-pro; predicates and header: Claude Opus 5.5)
 * Position and yaw use Character offsets +0x14 and +0x50. The two predicates inspect masks 1 and 2 in the first byte of the tables also declared in FreeFocus_Update. The three-component vector operations leave w unset. */
/* Field names: flags_b8, pad (8002add4); attack_buffer (8002c2b0: a press kept
   for the next attack); power_armed (8002d300: a power attack is ready); dir
   (800798b0). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct S_bf1_80385940 {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3_7 : 5;
};

struct S_80385940 {
    u8 x0;
    S_bf1_80385940 x1;
    u8 pad2[0xa];
};

extern "C" {
extern S_80385940 D_80385940[4];
extern S_80385940 D_80385970[4];
}


extern "C" {
f64 cos(f64);
f64 sin(f64);
}
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    void Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    void rotY(f32 a) {
        f32 t = x;
        f32 c = cosf(a);
        f32 s = sinf(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
typedef struct C2_8002ccf4 { int *x0; int x4; } C2_8002ccf4;
typedef struct M_8002ccf4 { C2_8002ccf4 *x0; u8 x4; char p5[0x18 - 5]; V4 dir; } M_8002ccf4;
typedef struct O_8002ccf4 { char p0[0x20]; Character *owner; char p24[0x54 - 0x24]; int attack_buffer; M_8002ccf4 *pad; char p5c[0x77 - 0x5c]; u8 power_armed; char p78[0xb8 - 0x78]; Bits8 flags_b8; } O_8002ccf4;


extern "C" void Activities_StartAttackTarget(void *, void *, int, int);
extern "C" void Activities_StartAttackPoint(void *, void *, int, int);
extern "C" void Activities_StartAttackNoTarget(void *, int, int);
extern "C" void Activities_StartSweepAttackTarget(void *, void *, int);
extern "C" void Activities_StartSweepAttackPoint(void *, void *, int);
extern "C" void Activities_StartSweepAttackNoTarget(void *, int);
extern "C" f32 PlayerInput_GetAttackRange(O_8002ccf4 *);
extern "C" int PlayerInput_NextAttackAnim(O_8002ccf4 *, int);
extern "C" void *Character_FindAttackTarget(Character *, V4 *, u8, u8 *, V4 *, f32);
extern "C" int Pad_ShieldTriggerHeld(int);
static inline u8 chk(M_8002ccf4 *m) {
    u8 r;
    if (m->x0->x4 >= 0) {
        int i = *m->x0->x0;
        r = 0;
        if ((D_80385970[i].x0 & 1) && !(D_80385940[i].x0 & 1)) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 chk2(const M_8002ccf4 *m) {
    u8 r;
    if (m->x0->x4 >= 0) {
        int i = *m->x0->x0;
        r = 0;
        if (((D_80385970[i].x0 >> 1) & 1) && ((D_80385940[i].x0 >> 1) & 1)) r = 1;
    } else {
        r = 0;
    }
    return r;
}
extern "C" u8 PlayerInput_TryAttack(O_8002ccf4 *o) {
    M_8002ccf4 *m;
    int mode;
    u8 noRun;
    int id;
    f32 t;
    if ((u8)Pad_ShieldTriggerHeld(*o->pad->x0->x0) || o->power_armed != 0) return 0;
    if (o->owner->activity.data.flags.byte.hi.b1) {
        t = PlayerInput_GetAttackRange(o);
        ((Bits8 *)o->owner->progress)->b5 = 0;
        mode = 4;
        noRun = 0;
        if (o->attack_buffer == 0) noRun = 1;
        m = o->pad;
        if (chk(m) || o->attack_buffer == 0) {
            mode = 0;
        } else if (chk2(m) && o->flags_b8.b2) {
            mode = 1;
        }
        if (mode == 0 || mode == 1) {
            V4 p;
            u8 hit;
            V4 out;
            void *r;
            if (m->x4) {
                p = m->dir;
            } else {
                p.Set(0.0f, 0.0f, 1.0f);
                p.rotY(o->owner->yaw);
            }
            hit = 0;
            id = PlayerInput_NextAttackAnim(o, mode);
            r = Character_FindAttackTarget(o->owner, &p, 1, &hit, &out, t);
            if (r) {
                if (mode == 0) Activities_StartAttackTarget(&o->owner->activity, r, id, 0);
                else Activities_StartSweepAttackTarget(&o->owner->activity, r, id);
            } else if (hit) {
                ((Bits8 *)o->owner->progress)->b5 = 1;
                if (mode == 0) Activities_StartAttackPoint(&o->owner->activity, &out, 0x61, 0);
                else Activities_StartSweepAttackPoint(&o->owner->activity, &out, id);
            } else if (noRun) {
                o->attack_buffer = 4;
                return 0;
            } else {
                M_8002ccf4 *n = o->pad;
                if (n->x4) {
                    V4 q = o->owner->pos + n->dir * 10.0f;
                    if (mode == 0) {
                        Activities_StartAttackPoint(&o->owner->activity, &q, id, 0);
                    } else {
                        o->flags_b8.b2 = 0;
                        Activities_StartSweepAttackPoint(&o->owner->activity, &q, id);
                    }
                } else if (mode == 0) {
                    Activities_StartAttackNoTarget(&o->owner->activity, id, 0);
                } else {
                    o->flags_b8.b2 = 0;
                    Activities_StartSweepAttackNoTarget(&o->owner->activity, id);
                }
            }
            o->attack_buffer = 4;
            return 1;
        }
    }
    return 0;
}
