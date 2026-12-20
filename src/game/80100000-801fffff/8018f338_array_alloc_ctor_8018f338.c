/* array_alloc_ctor_8018f338 @ 8018f338  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
extern char D_8032E498[]; extern char D_802FF5B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);
void fn_8018f338(char *arg0, s32 arg1) {
    *(void **)arg0 = fn_80268b30(arg1 * 4, D_8032E498, D_802FF5B0 + 0x17c, 0x38, 4);
    *(s32 *)(arg0 + 4) = arg1;
}
