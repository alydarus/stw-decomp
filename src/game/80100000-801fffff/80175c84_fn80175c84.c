/* fn80175c84 @ 80175c84  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
void fn_80066f40(char *a, void *b, void *c);
void fn_80175c84(char *p) {
    u32 i;
    for (i = 0; i < *(u32 *)(p + 0x24); i++) {
        if (*(u8 *)(*(char **)(p + 0x38) + i) == 0) {
            fn_80066f40(D_8035B330, ((void **)*(char **)(p + 0x20))[i], *(void **)(p + 0x48));
        }
    }
}
