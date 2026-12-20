/* flag_update_event @ 801db518  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B3a { char pad[0x3a]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_80057c50(char *, int);
int fn_801db518(char *p, int a, u8 *out) {
    if (!((struct B3a *)p)->a4) {
        if (!((struct B0 *)*(char **)(*(char **)(p + 4) + 0xbc))->a5) {
            ((struct B3a *)p)->a2 = 0;
        }
    }
    fn_80057c50(*(char **)(*(char **)(p + 4) + 0xbc) + 0x108, 0xf);
    if (a == 0x42) {
        *out = 1;
        ((struct B0 *)*(char **)(*(char **)(p + 4) + 0xbc))->a6 = 1;
    }
    return a;
}
