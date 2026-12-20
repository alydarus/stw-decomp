/* 80071ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80071ecc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct E { char p[0x14]; float x, y, z; char p20[0x61c - 0x20]; struct E *next; } E;
typedef struct { char p[0x100]; E *x100; } C;
typedef struct N { struct N *next; E *e; } N;
typedef struct { char p[0x7fc]; N *head; } L;
extern void fn_80071c04(int, const V3 *, C **, int, u8 *, float);
extern void fn_800724c8(L *, u8);
extern u8 fn_8007252c(L *, E *, float);
void fn_80071ecc(int a, const V3 *p, E **out, u8 *cnt, int max, float r) {
    u8 n;
    C *cells[0x19];
    L l;
    E *e;
    float d;
    float r2 = r * r;
    u8 i;
    N *k;
    n = 0;
    fn_80071c04(a, p, cells, 0x19, &n, r);
    fn_800724c8(&l, max);
    for (i = 0; i < n; i++) {
        for (e = cells[i]->x100; e; e = e->next) {
            float dx, dy, dz;
            dz = e->z - p->z;
            dy = e->y - p->y;
            dx = e->x - p->x;
            d = dx * dx + dy * dy + dz * dz;
            if (d < r2) {
                if (!fn_8007252c(&l, e, d)) r2 = d;
            }
        }
    }
    *cnt = 0;
    for (k = l.head; k && *cnt < (u8)max; k = k->next) {
        out[*cnt] = k->e;
        (*cnt)++;
    }
}
