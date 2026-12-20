/* 801cc1d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801cc1d8 */
#include "match/ctx.h"
typedef struct { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct { char p[0xc]; char *vt; char q[0x18 - 0x10]; int x18; char r[0x25 - 0x1c]; B8 b25; } O;
extern char D_8032fec4[];
extern char D_803d5988[];
extern void fn_801f7164(void *), fn_801f7194(void *);
extern void fn_80022bbc(void *, int);
O *fn_801cc1d8(O *o) {
    if (o != 0) {
        o->vt = D_8032fec4;
        switch (o->x18) {
        case 2:
            if (o->b25.b0) fn_801f7164(D_803d5988);
            break;
        case 1:
            fn_801f7194(D_803d5988);
            break;
        case 0:
        case 3:
            break;
        }
        fn_80022bbc(o, 0);
    }
    return o;
}
