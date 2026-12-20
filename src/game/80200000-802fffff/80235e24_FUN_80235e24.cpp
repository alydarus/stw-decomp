/* FUN_80235e24 @ 80235e24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall via N1/vt.h VO; bool param for != compare */
#include "match/N1/vt.h"
extern char D_8035B330[];
void fn_800666ac(char *);
void fn_80066724(char *, bool);
VO *fn_8006a218(char *, int);
void fn_80235e24(char *arg0) {
    VO *t = fn_8006a218(D_8035B330, *(int *)(arg0 + 0x14));
    if (t != 0) {
        char *p = t->s42();
        if (p != 0) {
            fn_80066724(arg0, *(int *)(p + 0x34C) != 3);
            fn_800666ac(arg0);
        }
    }
}
