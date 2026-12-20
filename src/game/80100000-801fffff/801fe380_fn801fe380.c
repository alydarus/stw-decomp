/* fn801fe380 @ 801fe380  EXACT GC/2.7 -O4,s -str pool (worker H5) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_801ff21c(void *o);
void fn_801fe380(char *p) {
    u16 i;
    u16 k;
    for (i = 0; i < *(u16 *)(p + 6); i++) {
        fn_801ff21c(((void **)*(char **)(p + 0xc))[i]);
    }
    for (k = 0; k < *(u16 *)(p + 4); k++) {
        ((char **)*(char **)(p + 0xc))[k] = *(char **)(p + 8) + k * 0x538;
    }
    *(u16 *)(p + 6) = 0;
}
