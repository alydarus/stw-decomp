/* FUN_80280a8c @ 80280a8c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) decl order e first */
#include "match/ctx.h"
extern int sda13_m6a54;
u8 fn_80194268(int, int);
void fn_80194014(int, int, int);
void fn_80280a8c(char *p) {
    char *e; int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        if (fn_80194268(sda13_m6a54, *(int *)(e + 0x24)) != 0) {
            fn_80194014(sda13_m6a54, (int)(e + 36), 1);
        }
    }
    *(int *)(p + 4) = 0;
}
