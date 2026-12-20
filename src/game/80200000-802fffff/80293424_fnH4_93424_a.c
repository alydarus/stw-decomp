/* fnH4_93424_a @ 80293424  EXACT GC/2.7 -O4,s -str pool (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80293720(void *a, void *b);
void fn_80293424(char *s) {
    u16 i;
    u16 k;
    for (i = 0; i < *(u16 *)(s + 6); i++) {
        fn_80293720((void *)((u32 *)*(char **)(s + 0xc))[i], s + 0x10);
    }
    for (k = 0; k < *(u16 *)(s + 4); k++) {
        ((char **)*(char **)(s + 0xc))[k] = *(char **)(s + 8) + k * 0x24;
    }
    *(u16 *)(s + 6) = 0;
}
