/* CL_8020da30 @ 8020da30  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_80268d78(u32);
void fn_8020da30(char *t) {
    int i;
    if (*(u32 *)(t + 0x164)) { fn_80268d78(*(u32 *)(t + 0x164)); *(int *)(t + 0x164) = 0; }
    if (*(u32 *)(t + 0x168)) { fn_80268d78(*(u32 *)(t + 0x168)); *(int *)(t + 0x168) = 0; }
    for (i = 0; i < *(u16 *)t; i++) fn_80268d78(*(u32 *)((int)t + i * 4 + 0xc4));
    *(s16 *)t = 0;
    if (*(u16 *)(t + 0x16c)) {
        fn_80268d78(*(u32 *)(t + 0x170));
        fn_80268d78(*(u32 *)(t + 0x178));
        fn_80268d78(*(u32 *)(t + 0x18c));
        fn_80268d78(*(u32 *)(t + 0x1a4));
        fn_80268d78(*(u32 *)(t + 0x174));
    }
    *(s16 *)(t + 0x16c) = 0;
}
