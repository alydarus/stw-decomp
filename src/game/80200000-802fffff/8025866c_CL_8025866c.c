/* CL_8025866c @ 8025866c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char *sda13_m69c0;
int fn_802638ac(char *, int, float, int);
void fn_8025866c(char *t) {
    if (*(int *)(t + 0xdc) == -1) {
        *(int *)(t + 0xdc) = fn_802638ac(sda13_m69c0 + 0x124, 1, -1.0f, *(int *)(t + 0xc8));
        *(int *)(t + 0xe0) = 0;
    }
    *(u8 *)(t + 0xe4) = 1;
}
