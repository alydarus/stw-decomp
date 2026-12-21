/* 80189cd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80189cd4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018a0b8 appends pairs to the 40-entry ring and wraps the write index. 8018a674 copies RGBA to +0x514, sent here to GX. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} WGPipe;
#define GXWGFifo (*(WGPipe *)0xCC008000)
typedef float Mtx[3][4];
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { float x, y, z, w; float s, t; C4 c; } Vt;
typedef struct { Vt a, b; } P;
typedef struct { V3 p; char pc[4]; V3 v; int x1c; } E;
typedef struct { V4 h1[40]; V4 h2[40]; s16 writeIndex, count, x504; char p506[0x514 - 0x506]; C4 color; } O;
typedef struct { int x0, x4; } Q;
extern P D_80361d40[];
extern char D_803849c8[];
extern Mtx D_803848a8;
extern Q *sda_m6afc;
extern int sda_m7440;
extern int sda_m744c;
extern void fn_80081c08(void *, E *, int);
extern void fn_800845c0(int, int);
extern void fn_802bb5a0(Mtx, int);
extern void fn_802bb5f0(Mtx, int);
extern void fn_8007d420(int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_802b6c48(void);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b67fc(int, int);
extern void fn_802b7e4c(int, int, u16);
static inline void pos(float x, float y, float z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}
static inline void col(u8 r, u8 g, u8 b, u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}
static inline void tex(float s, float t) {
    GXWGFifo.f32 = s;
    GXWGFifo.f32 = t;
}
void fn_80189cd4(O *o) {
    u32 cnt;
    P *d;
    C4 c1;
    C4 c2;
    int h;
    int i;
    int n;
    u32 j;
    u32 q;
    V3 mn, mx;
    E e;
    d = D_80361d40;
    h = o->writeIndex;
    c1 = o->color;
    c2 = o->color;
    c1.a = 0x54;
    c2.a = 0;
    for (i = 0; i < (n = o->count); i++) {
        V4 *s;
        if (--h < 0) h = 0x27;
        s = &o->h1[h];
        d[i].a.x = s->x;
        d[i].a.y = s->y;
        d[i].a.z = s->z;
        d[i].a.w = s->w;
        d[i].b.x = s[40].x;
        d[i].b.y = s[40].y;
        d[i].b.z = s[40].z;
        d[i].b.w = s[40].w;
        d[i].a.c.r = c1.r;
        d[i].a.c.g = c1.g;
        d[i].a.c.b = c1.b;
        d[i].a.c.a = c1.a;
        d[i].b.c.r = c2.r;
        d[i].b.c.g = c2.g;
        d[i].b.c.b = c2.b;
        d[i].b.c.a = c2.a;
    }
    q = (u32)c1.a >> 2;
    j = 0;
    for (i = n; i >= 0; i--) {
        c1.a = j * q;
        j++;
        d[i].a.c.r = c1.r;
        d[i].a.c.g = c1.g;
        d[i].a.c.b = c1.b;
        d[i].a.c.a = c1.a;
        if (j >= 4) break;
    }
    c1.a = 0;
    d[0].a.c.r = c1.r;
    d[0].a.c.g = c1.g;
    d[0].a.c.b = c1.b;
    d[0].a.c.a = c1.a;
    d[0].b.c.r = c1.r;
    d[0].b.c.g = c1.g;
    d[0].b.c.b = c1.b;
    d[0].b.c.a = c1.a;
    mn.x = 10000000.0f;
    mx.x = -10000000.0f;
    mn.y = mn.x;
    mn.z = mn.x;
    mx.y = mx.x;
    mx.z = mx.x;
    for (i = 0; i < o->count; i += 4) {
        float v = d[i].a.x;
        if (v > mx.x) mx.x = v;
        if (v < mn.x) mn.x = v;
        v = d[i].a.y;
        if (v > mx.y) mx.y = v;
        if (v < mn.y) mn.y = v;
        v = d[i].a.z;
        if (v > mx.z) mx.z = v;
        if (v < mn.z) mn.z = v;
    }
    e.p.x = 0.0f;
    e.p.y = 0.0f;
    e.p.z = 0.0f;
    e.v.x = 0.0f;
    e.v.y = 0.0f;
    e.v.z = 0.0f;
    e.p.x = mn.x;
    e.p.y = mn.y;
    e.p.z = mn.z;
    e.v.x = mx.x - mn.x;
    e.v.y = mx.y - mn.y;
    e.v.z = mx.z - mn.z;
    fn_80081c08(D_803849c8, &e, 1);
    if (e.x1c < 3) return;
    cnt = o->count * 2;
    if (sda_m6afc) fn_800845c0(sda_m6afc->x0, sda_m6afc->x4);
    fn_802bb5a0(D_803848a8, 0);
    fn_802bb5f0(D_803848a8, 0);
    fn_8007d420(sda_m7440);
    if (sda_m744c != 0x13) {
        if (sda_m744c != 0) {
            fn_8007d4b0(sda_m744c);
            sda_m744c = 0;
        }
        fn_8007df54(0x13);
        sda_m744c = 0x13;
    }
    fn_802b6c48();
    fn_802b6c80(0, 9, 1, 4, 0);
    fn_802b67fc(9, 1);
    fn_802b6c80(0, 0xb, 1, 5, 0);
    fn_802b67fc(0xb, 1);
    fn_802b6c80(0, 0xd, 1, 4, 0);
    fn_802b67fc(0xd, 1);
    fn_802b7e4c(0x98, 0, cnt);
    for (j = 0; j < cnt; j++) {
        Vt *v = &((Vt *)d)[j];
        pos(v->x, v->y, v->z);
        { u8 r, g, b, a; r = v->c.r; a = v->c.a; b = v->c.b; g = v->c.g; col(r, g, b, a); }
        tex(v->s, v->t);
    }
}
