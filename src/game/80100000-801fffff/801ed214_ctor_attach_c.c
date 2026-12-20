/* ctor_attach_c @ 801ed214  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[0x236]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B234 { char pad[0x234]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B239 { char pad[0x239]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80331854[];
void fn_80022bbc(char *, int);
char *fn_801ed214(char *p) {
    s32 one;
    s32 zero;
    if (p != 0) {
        one = 1;
        zero = 0;
        *(char **)(p + 0xc) = D_80331854;
        ((struct B0 *)p)->a2 = one;
        ((struct B0 *)p)->a1 = one;
        ((struct B236 *)*(char **)(p + 4))->a5 = zero;
        ((struct B234 *)*(char **)(p + 4))->a0 = zero;
        ((struct B239 *)*(char **)(p + 4))->a5 = zero;
        ((struct B239 *)*(char **)(p + 4))->a0 = *(u8 *)(p + 0x40);
        *(s32 *)(*(char **)(p + 4) + 0x34c) = *(s32 *)(p + 0x3c);
        fn_80022bbc(p, 0);
    }
    return p;
}
