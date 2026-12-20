/* list_insert_sorted @ 800672d8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800672d8(char *l, char *n) {
    char *c = *(char **)(l + 0x14);
    char *prev = 0;
    while (c != 0) {
        if (*(u16 *)(c + 6) >= *(u16 *)(n + 6)) break;
        prev = c;
        c = *(char **)(c + 0x18);
    }
    if (c != 0) *(char **)(c + 0x14) = n;
    *(char **)(n + 0x18) = c;
    *(char **)(n + 0x14) = prev;
    if (prev != 0) *(char **)(prev + 0x18) = n;
    if (prev == 0) *(char **)(l + 0x14) = n;
}
