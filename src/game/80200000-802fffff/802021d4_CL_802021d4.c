/* CL_802021d4 @ 802021d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct R { char pad[0x54]; };
void fn_800e288c(int);
void fn_80202508(char *, struct R *);
void fn_802021d4(char *t, int a, int b, struct R *arr, u8 n) {
    int i;
    *(int *)(t + 4) = a;
    *(int *)(t + 8) = b;
    *(u8 *)(t + 0xc) = 16;
    for (i = 0; i < n; i++) {
        fn_80202508(t, &arr[i]);
    }
    fn_800e288c(*(int *)(t + 8) + 3664);
}
