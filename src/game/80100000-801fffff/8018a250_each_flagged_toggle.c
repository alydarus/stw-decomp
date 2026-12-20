/* each_flagged_toggle @ 8018a250  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80189a30(char *, u8);
void fn_8018a250(char *p, u8 on) {
    s8 i;
    for (i = 0; i < 5; i++) {
        if (*(u8 *)(p + 0x14 + i) != 0) fn_80189a30(((char **)p)[i], on);
    }
}
