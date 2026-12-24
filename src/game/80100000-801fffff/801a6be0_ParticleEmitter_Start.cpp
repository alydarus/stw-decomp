/* 801a6be0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_Start */
//CPP
#include "match/ctx.h"

/* Builds one object record: copies the position and limits, takes one tile block per 16 tiles from the pool at 0xd4, loads the
   palettes, then computes the centre and the bounding box into p11.
   The limits go through a local float[3] read as a vector (the DOL keeps its three stack stores, 0x801a6c1c). The block pool
   keeps a bitmap; every test and set goes through one byte accessor, as in 801c2b18 / 80242c2c / 8027adac / 801c0770. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { int x0; u16 x4; u16 x6; } E;
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int x4; u16 x8; char pa[2]; int xc; E *x10; Bits x14; E *x18; } Pool;
typedef struct { u32 a; u32 b; u16 *c; } W3;
typedef struct { float x0, x4; char p8[0x32 - 8]; u16 x32; } P9;
typedef struct { V4 lo; V4 hi; } Box;
struct O {
    char p0[5]; u8 x5; u8 x6; char p7[3]; s16 xa; char pc[4]; u32 x10; float x14, x18, x1c, x20; s16 x24; s16 x26;
    float x28, x2c, x30, x34, x38, x3c; s16 x40, x42, x44; char p46[2]; float x48, x4c; u16 x50[0x22]; E *x94[16];
    Pool *xd4; u32 xd8; u32 xdc; u16 *xe0; O *xe4; O *xe8;
};
struct CD { char p0[0xc]; float c; char p10[0x1c - 0x10]; char t[4]; };
extern "C" CD D_803849c8;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void DistanceFade_Update(float *, V3 *, void *);
extern "C" void PointRange_GetBounds(u32 *, Box *);
static inline u16 palloc(Pool *pl) {
    int found = 0xffff;
    if (pl->x8 != 0xffff) {
        u16 h = pl->x8;
        pl->x14[h] |= 1 << (h & 7);
        found = h;
        pl->x4++;
    } else {
        for (int q = 0; (u16)q < pl->xc; q++) {
            int i = (u16)q;
            if (!(pl->x14[i] & (1 << (i & 7)))) {
                pl->x14[i] |= 1 << (i & 7);
                found = q;
                pl->x4++;
                break;
            }
        }
    }
    if (++pl->x8 >= pl->xc) pl->x8 = 0;
    if (pl->x14[pl->x8] & (1 << (pl->x8 & 7))) pl->x8 = 0xffff;
    return found;
}
static inline void set3(V4 &v, float a, float b, float c) { v.x = a; v.y = b; v.z = c; }
static inline void setLim(O *o, const V3 *v) { o->x28 = v->x; o->x2c = v->y; o->x30 = v->z; }
static inline int gc(O *o) { int v = (u32)(o->x24 + 15) >> 4; return v; }
extern "C" void ParticleEmitter_Start(float v3c, float v38, O *o, const float *p4, u8 a5, u16 a6, u16 a7, u32 a8, const P9 *p9, const W3 *p10, float *p11, O *p12) {
    int cnt;
    u16 qx;
    u32 n;
    int m;
    u32 j;
    u16 f;
    o->x14 = p4[0];
    o->x18 = p4[1];
    o->x1c = p4[2];
    o->x20 = p4[3];
    o->x6 = a5;
    o->x10 = a8;
    o->xe0 = p10->c;
    o->xd8 = p10->a;
    o->xdc = p10->b;
    o->x5 = 0;
    o->x34 = 0.0f;
    o->x26 = 0;
    o->x24 = a7;
    {
        float v[3];
        float c = D_803849c8.c;
        v[1] = (20.0f + c) * (20.0f + c);
        v[2] = c * c;
        v[0] = 1.0f;
        setLim(o, (V3 *)v);
    }
    o->x38 = v38;
    o->x3c = v3c;
    o->x40 = a6;
    o->x42 = a7;
    o->x44 = 0;
    o->xa = o->x40;
    o->xe8 = p12;
    o->xe4 = 0;
    if (p12) {
        p12->xe4 = o;
    }
    qx = p9->x32;
    o->x4c = (1.0f / p9->x0) / (float)*o->xe0;
    o->x48 = (1.0f / p9->x4) / (float)*o->xe0;
    n = 0;
    cnt = gc(o);
    for (m = 0; m < cnt; m ++) {
        char *hp = (char *)o + 2 * m;
        Pool *pl = o->xd4;
        f = palloc(pl);
        *(u16 *)(hp + 0x50) = f;
        for (j = 0; j < 16 && n < 0x10; j ++) {
            o->x94[n] = &o->xd4->x18[(u16)(f * 16 + j)];
            n++;
        }
        Set__8ItemListFii(D_8038b774, (int)(o->xd4->x10[o->x50[m]].x4), (int)(qx));
    }
    {
        V4 c;
        set3(c, 0.5f * p11[4] + p11[0], 0.5f * p11[5] + p11[1], 0.5f * p11[6] + p11[2]);
        DistanceFade_Update(&o->x28, (V3 *)&c, D_803849c8.t);
    }
    {
        Box b;
        b.lo.x = 10000000.0f;
        b.lo.y = 10000000.0f;
        b.lo.z = 10000000.0f;
        b.hi.x = -10000000.0f;
        b.hi.y = -10000000.0f;
        b.hi.z = -10000000.0f;
        PointRange_GetBounds(&o->xd8, &b);
        b.lo.x = b.lo.x + p4[0];
        b.lo.y += p4[1];
        b.lo.z += p4[2];
        b.hi.x += p4[0];
        b.hi.y += p4[1];
        b.hi.z += p4[2];
        p11[0] = b.lo.x;
        p11[1] = b.lo.y;
        p11[2] = b.lo.z;
        p11[4] = b.hi.x - b.lo.x;
        p11[5] = b.hi.y - b.lo.y;
        p11[6] = b.hi.z - b.lo.z;
    }
}


