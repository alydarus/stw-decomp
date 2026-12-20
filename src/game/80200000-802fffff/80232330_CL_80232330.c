/* CL_80232330 @ 80232330  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802322ac) - worker B */
#include "match/ctx.h"
extern char sda13_m70d8;
void fn_800dc8c0(char *, int);
void fn_800dc984(char *, int);
void fn_80232330(char *t) {
    u32 i;
    for (i = 0; i < *(u32 *)(t + 0x78); i++) {
        *(u8 *)(*(int *)(t + 0xa4) + i) = *(u8 *)(*(int *)(t + 0x9c) + i);
        if (*(u8 *)(*(int *)(t + 0x9c) + i)) fn_800dc8c0(&sda13_m70d8, *(int *)(t + 0x74) + i);
        else fn_800dc984(&sda13_m70d8, *(int *)(t + 0x74) + i);
    }
}
