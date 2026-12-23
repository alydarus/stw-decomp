/* 802669e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802669e8 */
#include "match/ctx.h"
typedef struct { char p[8]; char *x8; } S1;
typedef struct { unsigned int x0; char p4[0xc]; unsigned int x10; } Q;
extern S1 D_8033e298;
extern Q D_8044e3b4;
extern S1 D_8044e3c8;
extern unsigned int DTKGetState(int);
extern void DTKSetState(int);
extern Q *CL_80267350(Q *, int);
extern void fn_802674b4(Q *, void *);
static inline int eq(char *p, char *t) {
    while (*p && *p == *t) {
        p++;
        t++;
    }
    return *t == *p;
}
void fn_802669e8(int a, char *s) {
    if (DTKGetState(a) == 2) {
        if (eq(D_8033e298.x8, s + 4)) {
            D_8044e3c8.x8 = s;
            DTKSetState(1);
            return;
        }
    }
    if (D_8044e3b4.x10 == 0 || CL_80267350(&D_8044e3b4, 0)->x0 != 0) {
        int z = 0;
        fn_802674b4(&D_8044e3b4, &z);
    }
    fn_802674b4(&D_8044e3b4, &s);
    D_8044e3c8.x8 = s;
}
