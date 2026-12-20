/* 800ecf7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ecf7c */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float v[6]; } B;
typedef struct { char p[0x218]; float x218; float x21c; char p220[0x233 - 0x220]; struct F8 f233; char p234; struct F8 f235; char p236[0x23a - 0x236]; struct F8 f23a; char p23b[0x24c - 0x23b]; struct F8 f24c; char p24d[0x254 - 0x24d]; int x254; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[0x450 - 0x30d]; char x450[0x4c6 - 0x450]; struct F8 f4c6; char p4c7[0x4fa - 0x4c7]; u8 x4fa; u8 x4fb; } E;
extern u8 fn_8008cd7c(void *, B *, float);
extern void fn_80022b5c(void *, int);
extern void fn_80048d04(E *, int, B *, int, float);
extern void fn_80042248(E *);
extern void fn_8008cbc8(void *, int, int);
static inline u8 chk(E *e) {
    u8 r = 0;
    if (e->f4c6.a4 || e->f4c6.a3) r = 1;
    return r;
}
int fn_800ecf7c(int a, E *e, int b, int c, float f) {
    int r = 0;
    B buf;
    if (e->x4fb) {
        if (fn_8008cd7c(e->x450, &buf, 0.1f)) {
            float g;
            int k = e->x254;
            if (e->x4fa) {
                e->x4fb = 0;
                g = f;
            } else {
                g = 0.1f;
            }
            if (chk(e) && !e->f233.a5 && e->f24c.a1) {
                fn_80022b5c(&e->f24c, b);
                r = 2;
            } else {
                fn_80048d04(e, k, &buf, c, g);
            }
        }
    } else if (e->f30c.a4) {
        if (e->f24c.a2) {
            r = 1;
        } else if (e->f235.a3 || e->f23a.a2 || e->x218 > 0.5f || e->x21c > 0.5f) {
            e->f23a.a2 = 0;
            fn_80042248(e);
            fn_8008cbc8(e->x450, b, 1);
        }
    }
    return r;
}
