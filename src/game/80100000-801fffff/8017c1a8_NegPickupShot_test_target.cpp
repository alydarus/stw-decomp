/* 8017c1a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_test_target */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

typedef unsigned char u8;
/* four floats wide: the DOL keeps the vel * s temporary at 0x10(r1) in a 16-byte slot */
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* vector times a whole number, converted once inside: the DOL finishes converting i (0x8017c408) after the products with s (0x8017c3f0, 0x8017c3f8);
   converting at the call gives 208 words for 193 */
static inline V4 operator*(const V4 &a, int n) { float k = (float)n; return V4(a.x * k, a.y * k, a.z * k); }
typedef struct { float now, dt; int flag; float xc, x10; } GameClock;
typedef struct { u8 p[0x28]; u8 x28; } T_803a7b14;
typedef struct { float x0, x4, x8, xc; float x10, x14, x18; float x1c; void *x20; Character *x24; float x28; float x2c; } O;
extern GameClock D_80360434;
extern T_803a7b14 D_803a7b14;
extern float sda_m7dd4;
extern "C" double atan2(double, double);
extern "C" u8 attack_comes_from_front(Character *, O *);
extern "C" float fabsf_ptr(float *);
extern "C" void NegPickupShot_deflect(O *, int);
extern "C" u8 Character_IsFacingPoint(Character *, O *, float);
extern "C" u8 Character_HitTestPoints(Character *, V4 *, int, void *, int, float);
extern "C" void NegPickupShot_hit_character(O *, void *, Character *);
static inline int Rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
/* 8017c1a8: projectile/hit test against the owner entity */
extern "C" void NegPickupShot_test_target(O *p, V4 *v) {
    float r;
    float y;
    float x;
    float z;
    float a;
    float dt;
    float s;
    float w;

    int tmp;
    V4 pts[4];
    int i;
    u8 front;
    y = v->y;
    x = v->x;
    z = v->z;
    if (x * p->x10 + y * p->x14 + z * p->x18 < 0.0f) return;
    if ((WHOLE_BYTE(p->x24->state30c) >> 6) & 1) {
        if (x * x + y * y + z * z > 1.5f) return;
        a = (float)atan2(p->x10, p->x18) - p->x24->yaw;
        r = a - 6.2831855f * (float)Rnd(a / 6.2831855f);
        front = attack_comes_from_front(p->x24, p);
        if (fabsf_ptr(&r) > 1.5707964f && front && ((WHOLE_BYTE(p->x24->state30c) >> 6) & 1) &&
            (p->x24->health.attack_state > 1 || D_803a7b14.x28 == 0)) {
            if (p->x24->anim.clip_id == 0x62) {
                NegPickupShot_deflect(p, 1);
            } else if (Character_IsFacingPoint(p->x24, p, 0.5f)) {
                NegPickupShot_deflect(p, 0);
            }
            return;
        }
    }
    if (v->x * v->x + v->y * v->y + v->z * v->z > 1.0f) return;
    if (p->x2c < 0.0f) return;
    if ((WHOLE_BYTE(p->x24->state30c) >> 5) & 1) return;
    pts[0].x = p->x0;
    pts[0].y = p->x4;
    pts[0].z = p->x8;
    pts[0].w = p->xc;
    dt = D_80360434.dt;
    s = sda_m7dd4;
    for (i = 1; i < 4; i++) {
        { V4 r = *(V4 *)&p->x0 - *(V4 *)&p->x10 * s * dt * i; pts[i].x = r.x; pts[i].y = r.y; pts[i].z = r.z; }
        /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the never-written f31 to pts[i].w (fix for PC port) */
        pts[i].w = w;
    }
    if (Character_HitTestPoints(p->x24, pts, 4, &tmp, 0, 0.5f)) NegPickupShot_hit_character(p, p->x20, p->x24);
}
