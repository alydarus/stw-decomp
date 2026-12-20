/* fn802443a0 @ 802443a0  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803849c8[];
void fn_802444c0(char *a, char *b);
void fn_802443a0(char *p) {
    s32 i;
    for (i = 0; i < *(s32 *)(p + 0xc); i++) fn_802444c0(((char **)*(char **)(p + 0x14))[i], D_803849c8 + 0x1c);
}
