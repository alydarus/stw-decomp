/* 801a1ef8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a1ef8 */
#include "match/ctx.h"
typedef struct { char p[0xc]; int xc; char q[0x5c - 0x10]; } E;
typedef struct { char p[0x1e0]; } T;
typedef struct { char p[0x10]; int n; E *x14; T *x18; char p1c[4]; T **x20; } O;
extern void fn_801a26b8(T *);
static inline void body(O *o, int idx, int z) {
    E *e = &o->x14[idx];
    if (e->xc != -1) {
        int j = e->xc;
        int k;
        fn_801a26b8(&o->x18[j]);
        for (k = z; k < o->n; k++) {
            if (o->x20[k] == &o->x18[j]) {
                o->n--;
                if (k != o->n) {
                    T *tmp = o->x20[o->n];
                    o->x20[o->n] = o->x20[k];
                    o->x20[k] = tmp;
                }
                break;
            }
        }
        e->xc = -1;
    }
}
void fn_801a1ef8(O *o, int idx) {
    body(o, idx, 0);
}
