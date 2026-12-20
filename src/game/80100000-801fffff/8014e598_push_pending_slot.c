/* push_pending_slot @ 8014e598  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct T32c { char pad[0x32c]; int tab[1]; };
char *fn_80155e18(void);
void fn_8014e598(char *p) {
    char *o = *(char **)(p + 0x20);
    char *m = fn_80155e18();
    s8 v;
    if (*(s32 *)(o + 0xc4) == 0x26) {
        *(char **)(m + 0x348) = p;
        v = 7;
    } else {
        u8 n = *(u8 *)(m + 0x20f);
        if (n < 7) {
            ((int *)(m + 0x32c))[n] = (int)p;
            *(u8 *)(m + 0x20f) = *(u8 *)(m + 0x20f) + 1;
        }
        v = *(u8 *)(m + 0x20f) - 1;
    }
    *(s8 *)(p + 0x68) = v;
}
