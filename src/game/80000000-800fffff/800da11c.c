/* 800da11c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800da11c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 r[4]; } M44;
typedef struct { char p0[8]; M44 m; } X48;
typedef struct { float x, y, z; } V3;
typedef struct { char p0[4]; int x4; } C0;
typedef struct { char p0[4]; V3 *x4; } C1;
typedef struct T {
    C0 *x0;
    char p4[0x14 - 4];
    M44 *x14;
    X48 *x18;
    C1 *x1c;
    char p20[0x54 - 0x20];
    u8 x54;
    char p55[0xa0 - 0x55];
    void *xa0;
} T;
typedef struct O { T *x0; char p4[0x20 - 4]; u32 x20; } O;
extern s8 sda_m70f8;
extern u32 sda_m70fc;
extern u8 fn_80066434(void *);
extern void fn_800808b8(V3 *, X48 *);
static inline u8 upd(T *t) {
    V3 *v;
    int j;
    if (t->xa0 && !fn_80066434(t->xa0)) return 0;
    v = t->x1c->x4;
    for (j = 0; j < t->x0->x4; j++) {
        t->x18[j].m = t->x14[j];
        (*(V4 *)((char *)&t->x18[j].m + 0)).x *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 0)).y *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 0)).z *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 16)).x *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 16)).y *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 16)).z *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 32)).x *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 32)).y *= 16.0f;
        (*(V4 *)((char *)&t->x18[j].m + 32)).z *= 16.0f;
        fn_800808b8(&v[j], &t->x18[j]);
    }
    return 1;
}
void fn_800da11c(O *o) {
    T *t;
    u32 n, i;
    if (!sda_m70f8) {
        sda_m70fc = 0;
        sda_m70f8 = 1;
    }
    n = 0;
    for (i = 0; i < o->x20; i++) {
        t = &o->x0[i];
        if (t->x54) {
            if (upd(t)) n++;
        }
    }
    if (n > sda_m70fc) sda_m70fc = n;
}
