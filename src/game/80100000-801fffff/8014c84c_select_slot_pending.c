/* select_slot_pending @ 8014c84c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B24c { char pad[0x24c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B54 { char pad[0x54]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
u8 fn_8014db4c(void);
void fn_8014e9f8(char *, int, int);
char *fn_80155e18(void);
void fn_8014ccc4(char *, int);
int fn_8014c84c(char *p, int b, s8 c) {
    if (fn_8014db4c() != 0) {
        struct B24c *o = *(struct B24c **)(p + 0x20);
        if (o->a1 || o->a2) {
            char *m;
            u8 k;
            ((struct B54 *)p)->a6 = 0;
            fn_8014e9f8((char *)*(char **)(p + 0x20) + 0x24c, *(u8 *)(p + 0x5c), b);
            k = *(u8 *)(p + 0x5c);
            m = fn_80155e18();
            *(s32 *)(m + 0x28) = *(s32 *)(m + 0x28) + 1;
            *(f32 *)(m + 0x2c) = 0.0f;
            *(u8 *)(m + 0x212) = k;
            ((int *)(m + 0x230))[c] = ((int *)(m + 0x2ec))[(s8)k];
            ((int *)(m + 0x214))[c] = ((int *)(m + 0x2ec))[(s8)k];
            fn_8014ccc4(p, 0xe);
            return 1;
        }
    }
    return 0;
}
