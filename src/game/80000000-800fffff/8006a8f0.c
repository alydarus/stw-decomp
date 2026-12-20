/* 8006a8f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a8f0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { int k; V4 v; V4 w; int c; u8 b30; char p31[3]; int e; int a; u8 d; u8 b3d; } S;
typedef struct { char p[0x3ee4]; void *x3ee4; u16 h3ee8; } O;
extern u8 D_803c2e54[];
extern float sda2_m71d8;
extern int fn_8017abe0(void *, S *, int, int);
int fn_8006a8f0(O *o, int a, const V4 *v, int k, int c, int f, u8 d, int e, const V4 *w) {
    S s;
    if (!o->x3ee4) return 0;
    s.v.x = v->x;
    s.v.y = v->y;
    s.v.z = v->z;
    s.v.w = v->w;
    s.k = k;
    s.c = c;
    s.e = e;
    s.b30 = 0;
    s.d = d;
    s.a = a;
    s.b3d = 0;
    if (w) {
        s.w.x = w->x;
        s.w.y = w->y;
        s.w.z = w->z;
        s.w.w = w->w;
    } else {
        float t = sda2_m71d8;
        s.w.x = t;
        s.w.y = t;
        s.w.z = t;
    }
    if (k >= 1 && k <= 3) o->h3ee8 += D_803c2e54[k + 0x2cdc];
    return fn_8017abe0(o->x3ee4, &s, f, w != 0);
}
