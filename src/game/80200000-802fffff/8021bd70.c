/* 8021bd70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021bd70 */
#include "match/ctx.h"
typedef struct { char p[0x3d4]; int x3d4; } E;
typedef struct { char p[4]; int cnt; char q[4]; E **arr; } O;
extern unsigned char fn_8021a5dc(E *, int, float);
extern void fn_8021bf34(O *, int *);
void fn_8021bd70(O *o, int a, float s) {
    int i;
    for (i = 0; i < o->cnt; i++) {
        if (fn_8021a5dc(o->arr[i], a, s)) {
            int v = o->arr[i]->x3d4;
            fn_8021bf34(o, &v);
            if (i != o->cnt - 1) i--;
        }
    }
}
