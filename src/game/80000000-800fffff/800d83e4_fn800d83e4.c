/* fn800d83e4 @ 800d83e4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038B774[];
void fn_800a94a8(char *a, char *b);
void fn_800d83e4(char *p) {
    u8 i;
    if (*(u32 *)p != 0) {
        for (i = 0; i < *(u32 *)(p + 0xfc); i++) {
            fn_800a94a8(D_8038B774, *(char **)(p + 0xf8) + (u8)i * 8);
        }
    }
}
