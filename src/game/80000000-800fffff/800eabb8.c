/* 800eabb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800eabb8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a; int b; u8 used; } E;
typedef struct { char p[0x28]; u8 x28[1]; } O;
extern E D_80322c00[];
static inline void prop(O *o, int v) {
    unsigned k;
    for (k = 0; k < 13; k++) {
        if (v == D_80322c00[k].b) o->x28[D_80322c00[k].a] = o->x28[v];
    }
}
int fn_800eabb8(O *o, int id, int both) {
    int r = id;
    unsigned i;
    for (i = 0; i < 13; i++) {
        if (both && D_80322c00[i].used && D_80322c00[i].a == id) {
            o->x28[D_80322c00[i].b] = o->x28[id];
            r = D_80322c00[i].b;
            prop(o, r);
        } else if (id == D_80322c00[i].b) {
            o->x28[D_80322c00[i].a] = o->x28[id];
            if (both) prop(o, D_80322c00[i].b);
        }
    }
    return r;
}
