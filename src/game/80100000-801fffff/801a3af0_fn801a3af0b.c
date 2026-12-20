/* fn801a3af0b @ 801a3af0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8038b774[];
void fn_800a94a8(char *d, char *v);
void fn_801a3af0(char *p) {
    u32 i;
    for (i = 0; i < 8; i++) {
        char *b = *(char **)(p + 0x1a40);
        fn_800a94a8(D_8038b774, *(char **)(b + 0x10) + (*(u16 *)(p + 0x30 + i * 2) << 3));
    }
}
