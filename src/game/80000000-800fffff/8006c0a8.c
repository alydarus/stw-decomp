/* 8006c0a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006c0a8 */
#include "match/ctx.h"
typedef struct { char p[0xc]; float v; char q[0x110 - 0x10]; } Cell;
typedef struct { Cell c[0x28]; char pad[0x2a80 - 0x28 * 0x110]; } Row;
typedef struct { Row r[0x28]; float mx; } G;
extern float sda2_m7198;
extern void fn_8006c124(G *);
void fn_8006c0a8(G *g) {
    float v, m;
    unsigned i, j;
    fn_8006c124(g);
    m = sda2_m7198;
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            v = g->r[i].c[j].v;
            if (v > m) m = v;
        }
    }
    g->mx = m;
}
