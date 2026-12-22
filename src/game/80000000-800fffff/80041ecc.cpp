/* 80041ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80041ecc__FP1O */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Moves a unit to its wanted place for this frame: keeps it between floor and ceiling, tests the way against the map, slides
// along what it hits or lets the push die down, and keeps it inside the map.
// Limit() is how far from the middle of the map the unit may go: 320 less twice its radius, multiplied first and then
// subtracted (800421b8, 800421c0). The w of the push is never set: the original stores f4 (80041fe0) before loading it.
struct V3 {
    f32 x, y, z;
};
struct V4 {
    f32 x, y, z, w;
};
struct O {
    char p0[0x14];
    V4 pos;
    f32 x24, x28, x2c, x30;
    char p34[0x58 - 0x34];
    V3 x58;
    char p64[0xa8 - 0x64];
    f32 xa8;
    char pac[0xc4 - 0xac];
    int xc4;
    char pc8[0x1c8 - 0xc8];
    f32 x1c8, x1cc, x1d0;
    char p1d4[0x1e8 - 0x1d4];
    f32 x1e8, x1ec, x1f0;
    char p1f4[0x218 - 0x1f4];
    f32 x218, x21c;
    char p220[4];
    f32 x224, x228;
    char p22c[0x235 - 0x22c];
    u8 b235_0 : 1, b235_1 : 1, b235_2 : 1, b235_3 : 1, b235_4 : 1, b235_5 : 1, b235_6 : 1, b235_7 : 1;
    u8 b236_0 : 1, b236_1 : 1, b236_2 : 1, b236_3 : 1, b236_4 : 1, b236_5 : 1, b236_6 : 1, b236_7 : 1;
    char p237[0x254 - 0x237];
    int x254;
    char p258[0x450 - 0x258];
    char x450[4];
    char p454[0x60c - 0x454];
    int x60c;
    char p610[4];
    int x614;
    char p618[0xe6c - 0x618];
    u8 xe6c;
    char pe6d[0xe85 - 0xe6d];
    u8 xe85;
};
extern struct {
    f32 t, dt;
    char pad[0x10];
} D_80360434;
extern int sda_m7538;
extern "C" u8 fn_8005f408(int, O *, V3 *, V4 *, V3 *, f32);
extern "C" u8 fn_8005e438(int, O *, V3 *, V4 *, V3 *, f32);
extern "C" void fn_80042f34(O *, V3 *);
extern "C" void fn_80089a44(void *, f32 *);
extern "C" void fn_80042258(O *);
static inline void clampr(f32 *v, f32 lo, f32 hi) {
if (*v < lo) *v = lo;
else if (*v > hi) *v = hi;
}
static inline f32 Limit(O *o) { f32 size = 2.0f * o->xa8; return 320.0f - size; }
extern "C" void fn_80041ecc(O *o) {
    static f32 ka = 0.2f;
    static f32 kb = 1.0f;
    u8 ok;
    V4 p;
    V4 n;
    u8 r;
    f32 dz, dx, dy;
    f32 w;
    ok = 1;
    if (o->b236_5 && !o->xe85 && (o->x254 == 0 || o->x254 == 2)) {
        ok = 0;
    }
    p.x = o->pos.x;
    p.y = o->pos.y;
    p.z = o->pos.z;
    p.w = o->pos.w;
    n.x = 0.0f;
    n.y = 1.0f;
    n.z = 0.0f;
    if (o->xc4 != 0x43 && o->xc4 != 0x27) {
        f32 f = o->x224 - ka;
        if (p.y < f) {
            p.y = f;
        }
        if (p.y > o->x228 - kb) {
            p.y = o->x58.y - kb;
            o->x24 = 0.0f;
            o->x28 = 0.0f;
            o->x2c = 0.0f;
            o->x30 = w;
        }
    }
    r = 0;
    dz = p.z - o->x58.z;
    dy = p.y - o->x58.y;
    dx = p.x - o->x58.x;
    if (!o->b236_6 && ok) {
        if (dx * dx + dy * dy + dz * dz >= 1.0f) {
            r = fn_8005f408(sda_m7538, o, &o->x58, &p, (V3 *)&n, o->xa8);
        } else {
            r = fn_8005e438(o->x614, o, &o->x58, &p, (V3 *)&n, o->xa8);
        }
    }
    if (r) {
        fn_80042f34(o, (V3 *)&n);
    } else if (o->xe6c == 1 && o->x1c8 * o->x1c8 + o->x1d0 * o->x1d0 > 0.5f) {
        if (o->xc4 != 0) {
            o->x21c += D_80360434.dt;
        }
        o->x1e8 = 0.0f;
        o->x1ec = 1.0f;
        o->x1f0 = 0.0f;
        o->b235_2 = 1;
        fn_80089a44(o->x450, &o->x1c8);
    } else {
        static f32 kc = 0.1f;
        o->x218 -= kc * D_80360434.dt;
        o->x21c -= kc * D_80360434.dt;
        if (o->x218 < 0.0f) {
            o->x218 = 0.0f;
        }
        if (o->x21c < 0.0f) {
            o->x21c = 0.0f;
        }
        o->b235_2 = 0;
        o->x1e8 = 0.0f;
        o->x1ec = 1.0f;
        o->x1f0 = 0.0f;
    }
    {
        f32 lim = Limit(o);
        clampr(&p.x, -lim, lim);
        clampr(&p.z, -lim, lim);
    }
    o->pos.x = p.x;
    o->pos.y = p.y;
    o->pos.z = p.z;
    o->pos.w = p.w;
    o->x60c = o->x614;
    fn_80042258(o);
}
