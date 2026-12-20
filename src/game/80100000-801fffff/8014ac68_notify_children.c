/* notify_children @ 8014ac68  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8014e3f0(int);
void fn_8014e954(int);
void fn_8014ac68(char *p) {
    s32 i;
    for (i = 0; (u8)i < *(u8 *)(p + 0x20e); i++) {
        fn_8014e3f0(*(int *)((int)p + ((u8)i << 2) + 0x30c));
    }
    fn_8014e954(*(int *)(p + 0x34c));
    *(s32 *)(p + 0x38) = 1;
}
