/* fn801c2a50 @ 801c2a50  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void idx_801c2d90(char *p);
void fn_801c2a50(char *p) {
    s32 i;
    for (i = 0; i < 80; i++) {
        char *e = *(char **)(p + 0x2c + i * 4);
        char *m = *(char **)e;
        *(s32 *)(m + (((u16 *)e)[3] << 4) + 0xc) = -1;
    }
    for (i = 0; i < 80; i++) {
    }
    idx_801c2d90(p);
}
