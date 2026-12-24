/* FUN_80240d68 @ 80240d68  EXACT GC/2.7 - gama20000 (AI-generated: Kimi k3.1-pro draft, finished with Claude Opus 5.5, GPT-6.2 Astra) */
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
struct Oc0 { char p0[0x1d]; u8 x1d; };
struct O3c { char p0[0x14]; V4 x14; char p24[0xc0 - 0x24]; Oc0 *xc0; };
struct O2c { char p0[0x14]; V4 x14; char p24[0x30c - 0x24]; u8 state30c; char p30d[0x320 - 0x30d]; f32 x320; };
struct Ofc { char p0[0x24c]; u8 activity; };
struct O28 { char p0[0xfc]; Ofc *xfc; };
struct O34 { char p0[0x78]; int x78; };
struct O {
    char p0[0x28]; O28 *x28; O2c *x2c; char p30[4]; O34 *x34; char p38[4]; O3c *x3c;
    char p40[0x120 - 0x40]; f32 x120; f32 x124; int x128; char p12c[3]; u8 x12f;
};
struct T0 { float x0; float x4; float x8; };
extern "C" T0 D_80360434;
extern V4 D_804482f4;
extern V4 D_804482a4;
extern f32 sda13_m7c28;
extern "C" {
void fn_802413b4(O *, V4 *, V4 *);
void fn_80241944(O *, V4 *, V4 *, const V4 *, u8, const V4 *);
u8 fn_80241714(O *, V4 *, V4 *, u8);
void fn_8023fa7c(O *, V4 *, V4 *, u8);
void GrabModule_SetState(O *, u32);
void fn_80136414(O34 *, V4 *, V4 *, u8);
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

extern "C" void FUN_80240d68(O *o);
void FUN_80240d68(O *o)
{
    V4 v;
    V4 b;
    V4 t[2];
    f32 r;
    u8 d;
    u8 k;
    u8 f;
    r = sda13_m7c28 * o->x124;
    D_804482f4 = xb9c30(o->x3c->x14);
    fn_802413b4(o, t, &D_804482f4);
    if ((o->x12f >> 5) & 1) {
        V4 g = xb9c30(o->x2c->x14);
        d = xb9f00(&g, &o->x2c->x14);
    } else {
        d = xb9f00(&o->x3c->x14, &o->x2c->x14);
    }
    fn_80241944(o, &v, &b, &D_804482f4, d, t);
    k = 0;
    f = 1;
    {
        if (!((o->x28->xfc->activity >> 5) & 1)) { if (!((o->x28->xfc->activity >> 6) & 1)) f = 0; }
    }
    if (f || ((o->x12f >> 5) & 1 && (o->x2c->state30c >> 7) & 1)) {
        if ((o->x12f >> 5) & 1) {
            k = 1;
        } else {
            Oc0 *p = o->x3c->xc0;
            if (p && p->x1d) k = 1;
        }
        if (o->x2c->x320 < 49.0f) {
            GrabModule_SetState(o, 0);
        } else {
            GrabModule_SetState(o, 0);
            if (o->x2c->x320 < 225.0f || o->x2c->x320 > r * r) k = 1;
            else if (o->x120 <= D_80360434.x0) k = 1;
        }
    }
    static u8 s = 1;
    f = 0;
    if (k && s) f = 1;
    if (f && fn_80241714(o, &b, &o->x2c->x14, d)) {
        fn_8023fa7c(o, &v, &b, d);
        if ((o->x12f >> 5) & 1) o->x128 = 9;
        else o->x128 = 7;
    } else {
        f = 0;
        if (o->x2c->x320 > r * r || 10.0f + o->x120 < D_80360434.x0) f = 1;
        if (f) o->x34->x78 = 1;
        else o->x34->x78 = 0;
        fn_80136414(o->x34, &v, &v, 0);
        D_804482a4 = v;
    }
}
