/* 80071d2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80071d2c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct E { char p[0x14]; float x14, x18, x1c; char p20[0xc4 - 0x20]; int xc4; char pc8[0x233 - 0xc8]; F8 f233; char p234[5]; F8 f239; char p23a[0x352 - 0x23a]; F8 f352; char p353[0x61c - 0x353]; struct E *x61c; } E;
typedef struct { char p[0x100]; E *x100; } B;
typedef struct N { struct N *x0; E *x4; } N;
typedef struct { char p[0x7fc]; N *head; char pad[0x10]; } L;
extern void fn_80071c04(void *, V3 *, B **, int, u8 *);
extern void fn_800724c8(L *, u8);
extern u8 fn_8007252c(L *, E *, float);
void fn_80071d2c(void *w, V3 *p, E **out, u8 *cnt, int max, float r) {
    u8 n;
    B *buf[0x19];
    L lst;
    E *e;
    float d2;
    float r2 = r * r;
    u8 i;
    N *nd;
    n = 0;
    fn_80071c04(w, p, buf, 0x19, &n);
    fn_800724c8(&lst, max);
    for (i = 0; i < n; i++) {
        for (e = buf[i]->x100; e; e = e->x61c) {
            u8 ok = 0;
            float dz, dx, dy;
            if (e->f352.a1 && e->f352.a2) ok = 1;
            if (!ok) continue;
            if (e->f239.a6) continue;
            if (e->f233.a1) continue;
            if (e->xc4 == 0x11 || e->xc4 == 0x33) continue;
            dy = e->x18 - p->y;
            dx = e->x14 - p->x;
            dz = e->x1c - p->z;
            d2 = dz * dz + (dx * dx + dy * dy);
            if (d2 < r2) {
                if (!fn_8007252c(&lst, e, d2)) r2 = d2;
            }
        }
    }
    *cnt = 0;
    for (nd = lst.head; nd && *cnt < (u8)max; nd = nd->x0) {
        out[*cnt] = nd->x4;
        (*cnt)++;
    }
}
