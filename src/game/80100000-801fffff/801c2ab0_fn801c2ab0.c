/* fn801c2ab0 @ 801c2ab0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803007c8[];
extern char D_8038b774[];
void fn_800a94a8(char *d, char *v);
void fn_801c2ab0(char *p) {
    u32 i;
    for (i = 0; i < 5; i++) {
        char *b = *(char **)(p + 0xb6c);
        fn_800a94a8(D_8038b774, *(char **)(b + 0x10) + (*(u16 *)(p + 0x20 + i * 2) << 3));
    }
}
