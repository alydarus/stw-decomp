/* fn8018fe78 @ 8018fe78  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035b330[];
void *fn_8006a218(char *d, s32 v);
void fn_80066724(void *a, s32 b);
void fn_8018fe78(char *p) {
    if (*(u8 *)(p + 0x1b1) != 0) {
        fn_80066724(fn_8006a218(D_8035b330, *(s32 *)(p + 0xfc)), 0);
    } else {
        fn_80066724(fn_8006a218(D_8035b330, *(s32 *)(p + 0xfc)), 1);
    }
}
