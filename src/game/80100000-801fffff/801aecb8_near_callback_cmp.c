/* near_callback_cmp @ 801aecb8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_801aecb8(s32 v, char *p) {
    *(s32 *)(p + 0x150) = v;
    if (*(s32 *)(p + 0x150) > 0) {
        ((void (*)(char *, char *, s32, s32, s32))*(void **)(p + 0x140))(p + 0x3C, p + 0x144, *(u32 *)(p + 0x13C) >= *(u32 *)(p + 0x34), *(s32 *)(p + 0x148), *(s32 *)(p + 0x14C));
        *(s32 *)(p + 0x140) = 0;
    }
}
