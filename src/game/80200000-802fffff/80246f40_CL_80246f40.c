/* CL_80246f40 @ 80246f40  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_80246f40(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 0xc));
        *(int *)(e + 0x10) = z;
    }
    *(int *)(p + 4) = 0;
}
