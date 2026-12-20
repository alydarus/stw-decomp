/* near_bitset_test @ 801d0528  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u32 D_8038CA98[];
void fn_801d0604(char *, char *);
void fn_801d0528(char *a, char *b, char *c, u8 d) {
    if (!((1 << (u8)*(s32 *)(a + 0x38)) & D_8038CA98[d])) fn_801d0604(a, b);
}
