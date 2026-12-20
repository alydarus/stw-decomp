/* 800e3000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e3000 */
#include "match/ctx.h"
typedef signed char s8;
typedef struct { char p[0x15ec]; } A;
typedef struct { char p[0x960]; } B;
typedef struct { s8 slot[10]; char pa[2]; A a[10]; B b[10]; } O;
typedef struct { A *a; char x4[0x94 - 4]; s8 x94; } R;
extern void fn_800e3100(void *, B *, int, int);
s8 fn_800e3000(O *o, R *r) {
    s8 i;
    for (i = 0; i < 10; i++) {
        if (o->slot[i] == -1) {
            r->a = &o->a[i];
            fn_800e3100(r->x4, &o->b[i], 0x12c, 0);
            o->slot[i] = i;
            r->x94 = i;
            return i;
        }
    }
    return -1;
}
