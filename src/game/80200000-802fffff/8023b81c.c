/* 8023b81c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023b81c */
#include "match/ctx.h"
typedef struct { char p[0x878]; int x3d4; } E;
typedef struct { char p[4]; int cnt; char q[4]; E **arr; } O;
extern unsigned char fn_8023a098(E *, int, float);
extern void fn_8023b9e8(O *, int *);
void fn_8023b81c(O *o, int a, float s) {
    int i;
    for (i = 0; i < o->cnt; i++) {
        if (fn_8023a098(o->arr[i], a, s)) {
            int v = o->arr[i]->x3d4;
            fn_8023b9e8(o, &v);
            if (i != o->cnt - 1) i--;
        }
    }
}
