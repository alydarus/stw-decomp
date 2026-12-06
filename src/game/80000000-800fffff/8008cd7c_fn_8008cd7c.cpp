/* fn_8008cd7c @ 8008cd7c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft)
 * World coordinates select one of 40 by 40 cells. The collision output is 0x20 bytes, with a signed halfword at +0x1a. The two nested helpers also appear as calls on Xbox. The low byte of fn_8008a274 is tested. */
#include "match/ctx.h"

struct F8_8008cd7c {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};

struct V4_800b74b4 {
    f32 x, y, z, w;
    V4_800b74b4() {}
    V4_800b74b4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct Cell { char p[0x98]; char x98[0x110 - 0x98]; };
struct Grid { Cell cells[40][40]; };

struct Hit_800b74b4 {
    V4_800b74b4 x0;
    V4_800b74b4 *x10;
    f32 x14;
    s16 x18;
    s16 x1a;
    int x1c;
};

struct G_8038f4f4 {
    char p[0x13904];
    u16 x13904;
    char p13906[0x1390c - 0x13906];
    u16 x1390c;
};

struct Ob_8008cd7c {
    char p0[0x218];
    f32 x218;
    f32 x21c;
    char p220[0x234 - 0x220];
    F8_8008cd7c f234;
    F8_8008cd7c f235;
    F8_8008cd7c f236;
    char p237[0x564 - 0x237];
    void *x564;
    char p568[4];
    F8_8008cd7c f56c;
};

struct O_8008cd7c {
    char p0[0x62];
    s16 x62;
    char p64[0x6a - 0x64];
    s16 x6a;
    u8 x6c;
    char p6d[0x76 - 0x6d];
    F8_8008cd7c f76;
    F8_8008cd7c f77;
    f32 x78;
    char p7c[0x8c - 0x7c];
    Ob_8008cd7c *x8c;
    int x90;
    char p94[0x98 - 0x94];
    V4_800b74b4 x98;
    s16 xa8;
    bool xaa;
    u8 xab;
    bool xac;
    char pad[3];
    f32 xb0;
};

extern "C" {
extern G_8038f4f4 D_8038f4f4;
extern void *D_80478748;
u8 fn_800b74b4(Cell *, V4_800b74b4 *, Hit_800b74b4 *, int, f32);
int try_dispatch(Ob_8008cd7c *);
void FUN_80089b40(O_8008cd7c *, int, V4_800b74b4 *, int, int, int);
void FUN_80042248(Ob_8008cd7c *);
u8 fn_8008b4f4(O_8008cd7c *, int *);
int fn_8008a274(O_8008cd7c *, V4_800b74b4 *, f32);
}

static inline u8 busy(Ob_8008cd7c *e) {
    u8 r = 0;
    if (e->x564 && !e->f56c.b2) r = 1;
    return r;
}

static inline void x19080(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}

static inline s16 xfeb50(O_8008cd7c *o, const V4_800b74b4 &p) {
    D_8038f4f4.x13904++;
    V4_800b74b4 v(p.x, p.y - (o->x78 + 0.5f), p.z);
    u32 ix;
    u32 iz;
    x19080(v.x, v.z, &ix, &iz);
    Hit_800b74b4 h;
    if (fn_800b74b4(&static_cast<Grid *>(D_80478748)->cells[ix][iz], &v, &h, 3, 0.0f)) {
        return h.x1a;
    }
    return -1;
}

static inline void xff5e0(O_8008cd7c *o, V4_800b74b4 *p, u8 f) {
    o->xab = 1;
    o->x98 = *p;
    o->xaa = 0;
    o->xa8 = xfeb50(o, V4_800b74b4(p->x, p->y + o->x78, p->z));
    o->xb0 = 0.0f;
    o->xac = !f;
    o->x6c = 0;
    o->f76.b6 = 0;
    o->f77.b0 = 0;
    o->f76.b5 = o->x8c->f236.b7 != 0;
    o->f76.b7 = 0;
    try_dispatch(o->x8c);
}

extern "C" u8 fn_8008cd7c(O_8008cd7c *o, V4_800b74b4 *x, f32 f) {
    if (!o->x6c) {
        Ob_8008cd7c *e = o->x8c;
        if (e->f234.b0 || busy(e)) {
            return 0;
        }
        if (D_8038f4f4.x13904 >= D_8038f4f4.x1390c) {
            return 0;
        }
        FUN_80089b40(o, 5, &o->x98, o->xa8, o->x90, 0);
        if (!o->x6c) {
            return 0;
        }
    } else {
        Ob_8008cd7c *e = o->x8c;
        if (e->f235.b3 || e->x218 > 0.5f || e->x21c > 0.5f) {
            FUN_80042248(e);
            xff5e0(o, &o->x98, 1);
            return 0;
        }
    }
    if (D_8038f4f4.x13904 < D_8038f4f4.x1390c) {
        fn_8008b4f4(o, 0);
    }
    if ((u8)fn_8008a274(o, x, f)) {
        o->xaa = o->x6a == o->x62;
    }
    return 1;
}
