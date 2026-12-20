/* fn80284990b @ 80284990  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80359ce0[];
extern const f32 sda2_m2bcc;
char *fn_80062af0(char *p, int n);
void fn_80284990(char *t) {
    char *r = fn_80062af0(D_80359ce0 + 0x18, 0x4a);
    u32 a = *(u32 *)r;
    f32 k = sda2_m2bcc;
    *(u32 *)t = a;
    *(u32 *)(t + 4) = *(u32 *)(r + 4);
    *(f32 *)(t + 0x54) = k;
    *(u8 *)(t + 0x58) = 0;
}
