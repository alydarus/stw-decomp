/* MinotaurSpecial_StartChargeNearVictim @ 80240d68  EXACT GC/2.7 - gama20000 (AI-generated: Kimi k3.1-pro draft, finished with Claude Opus 5.5, GPT-6.2 Astra) */
/* GC 8023fd60 and 802412c4 test the low byte from 80241714; Xbox 0xbb4c6 tests AL from 0xba030. GC 80241950..80241968 reads the two inputs and writes both outputs. */
/* Xbox 0xbb330 snaps the position and calculates the direction. GC 802413b4 writes two consecutive vectors and reads the third argument. The guarded local byte is initialised on first use; GC stores an unset fourth component in D_804482f4. */
/* Xbox 0xb9c46..0xb9c66 copies four lanes before scaling the temporary by value; GC 80241368/80241370 pass the same vector as both vector arguments to 80136414. */
/* GC 8023fa7c stores its fourth argument with stb at 8023fb74/8023fb78 and 802412d0 passes the direction byte with a plain mr; declaring that argument int makes the call add a clrlwi, so it stays u8 here although the published callers use int. */
#include "include/game/inl_shared.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
/* Xbox: 3-float constructor 0x1ad190 (w left unset), operator/= 0x1ad320 (one reciprocal, three products),
   operator- 0x1ad760 returning by value. */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator/=(f32 s) {
        f32 r = 1.0f / s;
        x *= r; y *= r; z *= r;
        return *this;
    }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct PowerState { char p0[0x1d]; u8 x1d; };
struct O28 { char p0[0xfc]; Character *xfc; };
struct O34 { char p0[0x78]; int x78; };
struct O {
    char p0[0x28]; O28 *x28; Character *x2c; char p30[4]; O34 *x34; char p38[4]; Character *x3c;
    char p40[0x120 - 0x40]; f32 x120; f32 x124; int x128; char p12c[3]; u8 x12f;
};
struct T0 { float x0; float x4; float x8; };
extern "C" T0 D_80360434;
extern V4 D_804482f4;
extern V4 D_804482a4;
extern f32 sda13_m7c28;
extern "C" {
void MinotaurSpecial_GetBoxNearVictim(O *, V4 *, V4 *);
void MinotaurSpecial_WallLineFromSide(O *, V4 *, V4 *, const V4 *, u8, const V4 *);
u8 MinotaurSpecial_IsLinedUp(O *, V4 *, V4 *, u8);
void MinotaurSpecial_StartCharge(O *, V4 *, V4 *, u8);
void GrabModule_SetState(O *, u32);
void SteeringHelper_set_goals(O34 *, V4 *, V4 *, u8);
}
extern "C" double atan2(double, double);

static inline V4 xb9c30(const V4 &src) {
    V4 t = src;
    t /= sda13_m7c28;
    int rx = rndi(t.x);
    int rz = rndi(t.z);
    return V4(sda13_m7c28 * (f32)rx, src.y, sda13_m7c28 * (f32)rz);
}
static inline u8 xb9f00(const V4 *to, const V4 *from) {
    V4 d = *to - *from;
    f32 a = wrap(atan2(d.x, d.z), 6.28318548f);
    if (a >= 0.0f) {
        if (a < 0.785398185f) return 1;
        if (a < 2.3561945f) return 4;
        return 2;
    }
    if (a > -0.785398185f) return 1;
    if (a > -2.3561945f) return 8;
    return 2;
}

extern "C" void MinotaurSpecial_StartChargeNearVictim(O *o);
void MinotaurSpecial_StartChargeNearVictim(O *o)
{
    V4 v;
    V4 b;
    V4 t[2];
    f32 r;
    u8 d;
    u8 k;
    u8 f;
    r = sda13_m7c28 * o->x124;
    D_804482f4 = xb9c30(o->x3c->pos);
    MinotaurSpecial_GetBoxNearVictim(o, t, &D_804482f4);
    if ((o->x12f >> 5) & 1) {
        V4 g = xb9c30(o->x2c->pos);
        d = xb9f00(&g, &o->x2c->pos);
    } else {
        d = xb9f00(&o->x3c->pos, &o->x2c->pos);
    }
    MinotaurSpecial_WallLineFromSide(o, &v, &b, &D_804482f4, d, t);
    k = 0;
    f = 1;
    {
        if (!((WHOLE_BYTE(o->x28->xfc->activity.data.flags.byte.hi) >> 5) & 1)) { if (!((WHOLE_BYTE(o->x28->xfc->activity.data.flags.byte.hi) >> 6) & 1)) f = 0; }
    }
    if (f || ((o->x12f >> 5) & 1 && (WHOLE_BYTE(o->x2c->state30c) >> 7) & 1)) {
        if ((o->x12f >> 5) & 1) {
            k = 1;
        } else {
            PowerState *p = o->x3c->power;
            if (p && p->x1d) k = 1;
        }
        if (o->x2c->health.dist_sq < 49.0f) {
            GrabModule_SetState(o, 0);
        } else {
            GrabModule_SetState(o, 0);
            if (o->x2c->health.dist_sq < 225.0f || o->x2c->health.dist_sq > r * r) k = 1;
            else if (o->x120 <= D_80360434.x0) k = 1;
        }
    }
    static u8 s = 1;
    f = 0;
    if (k && s) f = 1;
    if (f && MinotaurSpecial_IsLinedUp(o, &b, &o->x2c->pos, d)) {
        MinotaurSpecial_StartCharge(o, &v, &b, d);
        if ((o->x12f >> 5) & 1) o->x128 = 9;
        else o->x128 = 7;
    } else {
        f = 0;
        if (o->x2c->health.dist_sq > r * r || 10.0f + o->x120 < D_80360434.x0) f = 1;
        if (f) o->x34->x78 = 1;
        else o->x34->x78 = 0;
        SteeringHelper_set_goals(o->x34, &v, &v, 0);
        D_804482a4 = v;
    }
}
