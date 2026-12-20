/* CL_802019e8 @ 802019e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct R { char pad[0x54]; };
void fn_80201de8(char *, struct R *);
void fn_802019e8(char *t, int a, struct R *arr, u8 n) {
    int i;
    *(int *)(t + 4) = a;
    for (i = 0; i < n; i++) {
        fn_80201de8(t, &arr[i]);
    }
    *(u8 *)(t + 8) = 0;
}
