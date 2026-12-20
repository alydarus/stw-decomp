/* CL_80234eb4 @ 80234eb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80193e28(int, int);
void fn_8018109c(u32);
void fn_80066724(char *, int);
void fn_80234eb4(char *t) {
    if (*(int *)(t + 0x30) != -1) {
        fn_80193e28(sda13_m6a54, (int)(t + 0x30));
        *(int *)(t + 0x30) = -1;
    }
    if (*(u32 *)(t + 0x34)) fn_8018109c(*(u32 *)(t + 0x34));
    fn_80066724(t, 0);
}
