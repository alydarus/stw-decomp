/* 80266738 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80266738 */
#include "match/ctx.h"
typedef struct { char p[0x10]; unsigned x10; } Q;
extern char D_8044e3b4[], D_8044e394[];
extern void fn_80267c58(void *);
extern void fn_802674b4(void *, int *);
extern void fn_80006b18(void);
extern unsigned fn_802ae160(void);
extern void fn_802adf70(int);
extern void fn_80266510(void);
extern void fn_802679ac(void *, int);
extern void fn_80267888(void *, int);
void fn_80266738(void) {
    Q *q;
    int z;
    fn_80267c58(D_8044e3b4);
    z = 0;
    fn_802674b4(D_8044e3b4, &z);
    q = (Q *)D_8044e3b4;
    while (q->x10 != 0 && fn_802ae160() != 0) {
        fn_80006b18();
        if (fn_802ae160() == 2) fn_802adf70(0);
        fn_80266510();
    }
    fn_802679ac(D_8044e394, 8);
    fn_80267888(D_8044e3b4, 8);
}
