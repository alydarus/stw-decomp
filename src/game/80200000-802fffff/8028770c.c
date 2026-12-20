/* 8028770c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8028770c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x14]; V3 v; char p20[0x236 - 0x20]; struct F8 f236; char p237[0x5d0 - 0x237]; struct F8 f5d0; } F;
typedef struct { char p[6]; u16 x6; char p8[0x14 - 8]; V3 v; } E;
typedef struct { int x0; F *x4; int x8; char *vt; E *x10; u32 x14; } O;
extern char D_8033fa34[];
extern char D_803a871c[];
extern float sda_m7b0c;
extern char *sda_m69c0;
extern void fn_80288158(O *);
extern void fn_802882e0(O *);
extern void fn_80222f54(char *, V4 *, int, int, float);
extern void fn_801472a8(char *, int);
extern void fn_80022bbc(O *, int);
static inline void add(V3 *d, V3 *a, V3 *b) {
    d->x = a->x + b->x;
    d->y = a->y + b->y;
    d->z = a->z + b->z;
}
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void add2(V3 *d, F *f, E *e) { set3(d, f->v.x + e->v.x, f->v.y + e->v.y, f->v.z + e->v.z); }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void scl(V4 *d, V3 *a, float k, float w) { float z = a->z * k, y = a->y * k, x = a->x * k; set4(d, x, y, z, w); }
static inline u8 valid(O *p) {
    if (p->x10 == 0) return 0;
    if (p->x14 != p->x10->x6) {
        p->x10 = 0;
        return 0;
    }
    return 1;
}
O *fn_8028770c(O *p) {
    if (p != 0) {
        p->vt = D_8033fa34;
        p->x4->f236.a5 = 0;
        p->x4->f5d0.a3 = 0;
        fn_80288158(p);
        fn_802882e0(p);
        if (valid(p)) {
            V4 t;
            V4 m;
            float w;
            float k;
            V3 *pm = (V3 *)&m;
            add2(pm, p->x4, p->x10);
            scl(&t, pm, sda_m7b0c, w);
            fn_80222f54(sda_m69c0 + 0x188, &t, 9, 0, 3.0f);
            fn_801472a8(D_803a871c, 3);
        }
        fn_80022bbc(p, 0);
    }
    return p;
}
