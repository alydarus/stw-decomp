/* 802530a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef struct E { void *vp; char p[0x1c]; } E;
typedef struct O { char p[0xcc]; unsigned xcc; char pd0[0x738 - 0xd0]; E *x738; unsigned x73c; } O;
extern char D_8031c328[];
extern char D_8031c3d0[];
extern void fn_80255178(O *);
extern void fn_80268d78(O *);
O *fn(O *o, short f) {
    if (o != 0) {
        fn_80255178(o);
        if ((char *)o + 0xf8 != 0) {
            while (o->x73c != 0) {
                E *p;
                o->x73c--;
                p = o->x738 + o->x73c;
                if (p != 0) {
                    p->vp = D_8031c328;
                    if (p != 0) p->vp = D_8031c3d0;
                }
            }
        }
        if (o != 0) {
            while (o->xcc != 0) o->xcc--;
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
