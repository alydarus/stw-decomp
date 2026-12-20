/* FUN_8023c82c @ 8023c82c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) locals decl order: char *e first; z=0 shared */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_80268d78(int);
void fn_802c2f6c(int, int);
void fn_8023cccc(void);
#define TAIL \
    *(int *)(p + 4) = 0; \
    if (*(u32 *)(p + 8) != 0) { fn_802c2f6c(*(u32 *)(p + 8), (int)fn_8023cccc); *(int *)(p + 8) = 0; } \
    if (*(u32 *)(p + 0xc) != 0) { fn_80268d78(*(u32 *)(p + 0xc)); *(int *)(p + 0xc) = 0; }
void fn_8023c82c(char *p) {
    char *e; int z = 0; int i;
    for (i = z; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        fn_80193e28(sda13_m6a54, (int)(e + 4));
        *(int *)(e + 0xc) = z;
    }
    TAIL
}