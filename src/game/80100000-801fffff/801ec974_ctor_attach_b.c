/* ctor_attach_b @ 801ec974  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[0x236]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B234 { char pad[0x234]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B233 { char pad[0x233]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80331868[];
void fn_80022bbc(char *, int);
char *fn_801ec974(char *p) {
    s32 one;
    s32 zero;
    if (p != 0) {
        one = 1;
        zero = 0;
        *(char **)(p + 0xc) = D_80331868;
        ((struct B0 *)p)->a2 = one;
        ((struct B0 *)p)->a1 = one;
        ((struct B236 *)*(char **)(p + 4))->a5 = zero;
        ((struct B236 *)*(char **)(p + 4))->a6 = zero;
        ((struct B234 *)*(char **)(p + 4))->a0 = zero;
        ((struct B233 *)*(char **)(p + 4))->a7 = one;
        fn_80022bbc(p, 0);
    }
    return p;
}
