/* CL_8020bb0c @ 8020bb0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct Sl { char p[0x18]; int st; char q[4]; } Sl;
extern Sl tab[];
extern int cnt;
void fn_8020bba0(int, int);
int fn_8020bb0c(void) {
    int i;
    for (i = 0; i < cnt; i++) {
        if (tab[i].st == 3) {
            tab[i].st = 0;
            fn_8020bba0(i, tab[i].st);
            return i;
        }
    }
    return cnt++;
}
