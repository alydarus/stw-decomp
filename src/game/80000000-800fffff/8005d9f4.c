/* 8005d9f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005d9f4 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x236]; struct F8 x236; } A;
typedef struct { char p[4]; float x4; char p8[0x14 - 8]; u8 x14[0xf]; u8 x23; float x24[0xf]; } E;
typedef struct { A **x0; char p4[0xc]; unsigned x10; char p14[0x4b4 - 0x14]; float x4b4; char p4b8[0x4cc - 0x4b8]; E *x4cc; } O;
extern float fn_80012ad0(float *);
extern void fn_8005db14(O *, A *, A *, float *, E *, E *);
void fn_8005d9f4(O *o) {
    unsigned i;
    A *a, *b;
    int j;
    u8 k;
    float t, u;
    for (i = 0; i < o->x10; i++) {
        a = o->x0[i];
        if (!a->x236.a2) continue;
        for (j = 0; j < o->x4cc[i].x23; j++) {
            k = o->x4cc[i].x14[j];
            t = o->x4cc[i].x24[j];
            if (t > o->x4b4) break;
            b = o->x0[k];
            if (b < a) continue;
            if (!b->x236.a2) continue;
            u = o->x4cc[k].x4 - o->x4cc[i].x4;
            if (fn_80012ad0(&u) > 1.5f) continue;
            fn_8005db14(o, a, b, &t, &o->x4cc[i], &o->x4cc[k]);
        }
    }
}
