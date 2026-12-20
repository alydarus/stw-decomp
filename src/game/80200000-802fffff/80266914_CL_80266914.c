/* CL_80266914 @ 80266914  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char D_a[];
extern char D_b[];
struct G { int a, b, c; };
extern struct G D_c;
void fn_80267c58(char *);
u32 fn_802ae160(void);
void fn_802adf70(int);
void fn_802ade4c(char *, char *, int, int);
void fn_80266914(int a, char *p) {
    fn_80267c58(D_a);
    while (fn_802ae160() == 3) {}
    if (fn_802ae160() != 0) {
        fn_802adf70(0);
        while (fn_802ae160() == 3) {}
    }
    fn_802ade4c(p + 4, D_b, 0, 0);
    D_c.c = (int)p;
    fn_802adf70(4);
}
