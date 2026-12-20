/* 8004f4b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004f4b8 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct M {
char p[8];
f32 x8;
char pc[0xc];
f32 x18;
char p1c[0xc];
f32 x28;
} M;
typedef struct T {
char p[0x52];
short x52;
char p54[0x23];
u8 a77 : 2, b77 : 2, c77 : 4;
} T;
typedef struct V3 {
f32 x, y, z;
} V3;
typedef struct E {
char p[6];
u16 x6;
} E;
typedef struct O {
    char p0[0x28];
f32 x28;
    char p2c[0xc4 - 0x2c];
int xc4;
    char pc8[0x18c - 0xc8];
M *x18c;
    char p190[0x233 - 0x190];
u8 a233 : 1, b233 : 1, c233 : 1, d233 : 1, e233 : 1, f233 : 1, g233 : 2;
char p234;
u8 x235;
    u8 a236 : 1, b236 : 7;
    char p237[3];
u8 a23a : 1, b23a : 5, c23a : 1, d23a : 1;
    char p23b[0x244 - 0x23b];
u32 x244;
    char p248[0x310 - 0x248];
T *x310;
    char p314[0x31a - 0x314];
short x31a;
    char p31c[0x34c - 0x31c];
int x34c;
    char p350[0x544 - 0x350];
int x544;
    char p548[0x5d0 - 0x548];
u8 a5d0 : 1, b5d0 : 1, c5d0 : 1, d5d0 : 1, e5d0 : 4;
    char p5d1[0x5e4 - 0x5d1];
E *x5e4;
u32 x5e8;
} O;
static inline void Set(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
extern const f32 sda2_m79b8;
extern f32 sda_m7774, sda_m7778;
u8 fn_8004adf0(O *, int, E *);
void fn_8015e46c(O *, int, int);
void fn_800468e0(O *, int, int, int);
void fn_80053c74(O *);
void fn_80206810(int);
static inline void die(O *o, int n, int max) {
    if (n >= max && max != 0 && o) {
        switch (o->x244) {
        case 0: case 6:
            fn_8015e46c(o, 0x14, -1);
            break;
        case 1: case 7:
            fn_8015e46c(o, 0x14, -1);
            break;
        case 2: case 8:
            fn_8015e46c(o, 0x14, -1);
            break;
        case 3: case 4: case 5: case 9: case 10:
        default:
            fn_8015e46c(o, 0x14, -1);
            break;
        }
    }
}
int fn_8004f4b8(O *o, f32 h) {
    int n;
    u8 flag;
    f32 d;
    if (!(1 & o->x235)) return 0;
    n = 0;
    flag = 0;
    if (o->d5d0 || o->x34c == 2 || o->x34c == 3) flag = 1;
    if (!flag && o->x310->b77 == 2) {
        M *m = o->x18c;
        V3 v;
        V3 *pv = &v;
        unsigned int up;
        int hi;
        Set(pv, m->x8, m->x18, m->x28);
        up = pv->y * pv->y > pv->x * pv->x + pv->z * pv->z;
        hi = pv->y > sda2_m79b8 ? 1 : 0;
        if (up && (u8)hi) n = o->x31a;
    }
    d = o->x28 - h;
    if (n == 0) {
        if (d > sda_m7774) n = 0;
        else if (d < sda_m7778) n = o->x310->x52;
        else {
            f32 t = (d - sda_m7774) / (sda_m7778 - sda_m7774);
            n = (int)(t * (f32)o->x310->x52);
        }
    }
    if (o->c23a) {
        int old;
        old = o->x31a;
        if (o->x5e4 && o->x5e8 != o->x5e4->x6) o->x5e4 = 0;
        if (fn_8004adf0(o, n, o->x5e4)) return old;
        return n;
    }
    if (n >= o->x31a) {
        die(o, n, o->x31a);
        if (!o->e233) fn_8015e46c(o, 0x17, -1);
        if (o->a23a) o->a236 = 1;
        fn_800468e0(o, n, 0, 1);
        if (o->xc4 == 0x14 || o->xc4 == 0x28 || o->xc4 == 0x15) {
            if (o->f233) fn_80053c74(o);
            fn_80206810(o->x544);
            return n;
        }
    } else {
        fn_800468e0(o, n, 0, 1);
    }
    return n;
}
