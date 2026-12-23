/* 800ecdbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ecdbc */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float v[4]; } B;
typedef struct { char p[0x218]; float x218; float x21c; char p220[0x235 - 0x220]; struct F8 f235; char p236[0x23a - 0x236]; struct F8 f23a; char p23b[0x24c - 0x23b]; struct F8 f24c; char p24d[0x254 - 0x24d]; int x254; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[0x450 - 0x30d]; char x450[0x4c6 - 0x450]; struct F8 f4c6; struct F8 f4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 x4fa; u8 x4fb; } E;
extern char D_8038f4f4[];
extern void fn_800e309c(void *, void *);
extern void SetActive__4PathFb(void *, int);
extern u8 fn_8008cd7c(void *, B *, float);
extern void fn_80048d04(E *, int, B *, int, float);
extern void fn_80042248(E *);
extern void fn_8008c880(void *, int, int);
int fn_800ecdbc(int a, E *e, int b, int c, int d, u8 flag, float f, float lim) {
    int r = 0;
    B buf;
    if (e->x4fb) {
        if (!flag) {
            fn_800e309c(D_8038f4f4, e->x450);
            e->x4fb = 0;
            e->x4fa = 0;
            SetActive__4PathFb(e->x450, 0);
            e->f4c6.a3 = 0;
            e->f4c6.a6 = 0;
            e->f4c6.a5 = 1;
            e->f4c7.a0 = 0;
            e->f4c6.a7 = 1;
            e->f4c7.a1 = 0;
            e->x4e0 = 0;
        } else if (fn_8008cd7c(e->x450, &buf, 0.1f)) {
            float g;
            int k = e->x254;
            if (e->x4fa) {
                e->x4fb = 0;
                g = f;
            } else {
                g = 0.1f;
            }
            fn_80048d04(e, k, &buf, c, g);
        }
    } else if (e->f30c.a4) {
        if (e->f24c.a2) {
            r = 1;
        } else if (e->f235.a3 || e->f23a.a2 || e->x218 > lim || e->x21c > lim) {
            e->f23a.a2 = 0;
            fn_80042248(e);
            if (flag) fn_8008c880(e->x450, b, d);
            else r = 2;
        }
    }
    return r;
}
