/* fnH4_914a8_d @ 802914a8  EXACT GC/2.7 -O4,s -str pool (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern void *sda13_m6a54;
u8 fn_80194268(void *a, void *b);
void fn_80194014(void *a, void *b, s32 c);
void fn_802914a8(char *s) {
    char *o;
    s32 i;
    for (i = 0; i < *(s32 *)(s + 4); i++) {
        o = (char *)((u32 *)*(char **)(s + 0xc))[i];
        if (fn_80194268(sda13_m6a54, *(void **)(o + 0x24))) {
            fn_80194014(sda13_m6a54, o + 0x24, 1);
        }
    }
    *(s32 *)(s + 4) = 0;
}
