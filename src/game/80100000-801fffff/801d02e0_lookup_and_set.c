/* lookup_and_set @ 801d02e0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
int fn_8006a218(char *, int);
void fn_801efdb8(char *, int);
void fn_801efe60(char *, int);
void fn_801d02e0(char *p) {
    u32 o = *(u32 *)(p + 0x14);
    if (o != 0) {
        fn_801efdb8(p + 0x20, fn_8006a218(D_8035B330, o));
    } else {
        fn_801efdb8(p + 0x20, 0);
    }
    fn_801efe60(p + 0x20, *(u8 *)(p + 0x18));
}
