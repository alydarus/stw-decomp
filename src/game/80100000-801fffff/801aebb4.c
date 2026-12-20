/* 801aebb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801aebb4 */
#include "match/ctx.h"
extern int sda_m6984, sda_m6980, sda_m6974, sda_m7d70;
extern int fn_802b2288(int, void *, void *);
extern int fn_802b2b30(int, int, int);
extern int fn_802b2168(int);
extern int fn_802b46f4(int, int);
extern void fn_802b2c14(int);
int fn_801aebb4(void) {
    int ok = 0;
    int v;
    do {
        v = fn_802b2288(0, &sda_m6984, &sda_m6980);
    } while (v == -1);
    if (v == 0) {
        if (fn_802b2b30(0, sda_m6974, 0) == 0) {
            if (fn_802b2168(0) == 0) {
                if (fn_802b46f4(0, sda_m7d70) == 0) ok = 1;
            }
            fn_802b2c14(0);
        }
    }
    return ok;
}
