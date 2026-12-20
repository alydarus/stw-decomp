/* FUN_8021ce88 @ 8021ce88 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) dtor loop */
#include "match/ctx.h"
extern int sda13_m6a54;
u8 fn_80194268(int, int);
void fn_80193e28(int, int);
void fn_80268d78(int);
void fn_802c2f6c(int, int);
void fn_8021d9b8(void);
void fn_8021ce88(char *p) {
    char *e; int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        e = ((char **)*(char **)(p + 0xc))[i];
        if (fn_80194268(sda13_m6a54, *(int *)(e + 0x24)) != 0) fn_80193e28(sda13_m6a54, (int)(e + 36));
        if (fn_80194268(sda13_m6a54, *(int *)(e + 0x28)) != 0) fn_80193e28(sda13_m6a54, (int)(e + 40));
        if (fn_80194268(sda13_m6a54, *(int *)(e + 0x2c)) != 0) fn_80193e28(sda13_m6a54, (int)(e + 44));
    }
    *(int *)(p + 4) = 0;
    if (*(u32 *)(p + 8) != 0) { fn_802c2f6c(*(u32 *)(p + 8), (int)fn_8021d9b8); *(int *)(p + 8) = 0; }
    if (*(u32 *)(p + 0xc) != 0) { fn_80268d78(*(u32 *)(p + 0xc)); *(int *)(p + 0xc) = 0; }
}
