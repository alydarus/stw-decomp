/* 8003b2c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003b2c8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int id; short h4; short h6; } E;
typedef struct { int x0, x4, x8; void *arr[0x184]; int x61c; } O;
typedef struct { int a, b; } S8;
typedef struct { E *r[4]; } Row;
extern Row D_80336fc8[];
extern S8 sda_m7790;
extern void fn_8003b414(O *, int);
extern void *memset(void *, int, unsigned long);
extern void *fn_8003cc60(S8 *, int, int);
void fn_8003b2c8(O *o, int a, int b) {
    u8 seen[0x184];
    int j;
    int id;
    E *l;
    int k;
    E **row;
    u8 i;
    E *e;
    o->x61c = a;
    fn_8003b414(o, b);
    memset(seen, 0, 0x184);
    row = D_80336fc8[a].r;
    for (i = 0; i < 4; i++) {
        l = row[i];
        if (l) {
            for (j = 0; (k = (e = &l[j])->id) != 0x184; j++) {
                if (e->h4 && !seen[k]) {
                    id = e->id;
                    o->arr[id] = fn_8003cc60(&sda_m7790, e->h4, o->x61c);
                }
                seen[e->id] = 1;
            }
        }
    }
}