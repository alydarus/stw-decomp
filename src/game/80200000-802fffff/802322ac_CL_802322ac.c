/* CL_802322ac @ 802322ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char sda13_m70d8;
void fn_800dc984(char *, int);
void fn_800dc8c0(char *, int);
void fn_802322ac(char *t) {
    u32 i;
    for (i = 0; i < *(u32 *)(t + 0x78); i++) {
        *(u8 *)(*(int *)(t + 0xa4) + i) = *(u8 *)(*(int *)(t + 0x9c) + i);
        if (*(u8 *)(*(int *)(t + 0x9c) + i)) fn_800dc984(&sda13_m70d8, *(int *)(t + 0x74) + i);
        else fn_800dc8c0(&sda13_m70d8, *(int *)(t + 0x74) + i);
    }
}
