/* FUN_8027977c @ 8027977c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_80268d78(int);
void fn_802c2f6c(int, int);
void fn_80279dec(void);
#define TAIL \
    *(int *)(p + 4) = 0; \
    if (*(u32 *)(p + 8) != 0) { fn_802c2f6c(*(u32 *)(p + 8), (int)fn_80279dec); *(int *)(p + 8) = 0; } \
    if (*(u32 *)(p + 0xc) != 0) { fn_80268d78(*(u32 *)(p + 0xc)); *(int *)(p + 0xc) = 0; }
void fn_8027977c(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 8));
        *(int *)(e + 0xc) = z;
    }
    TAIL
}