/* FUN_80246828 @ 80246828 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor w/ test */
#include "match/ctx.h"
extern int sda13_m6a54;
u8 fn_80194268(int, int);
void fn_80194014(int, int, int);
void fn_80268d78(int);
void fn_802c2f6c(int, int);
void fn_80246d20(void);
void fn_80246828(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        if (fn_80194268(sda13_m6a54, *(int *)(e + 0xc)) != 0) {
            fn_80194014(sda13_m6a54, (int)(e + 12), 1);
        }
        *(int *)(e + 0x10) = z;
    }
    *(int *)(p + 4) = 0;
}
