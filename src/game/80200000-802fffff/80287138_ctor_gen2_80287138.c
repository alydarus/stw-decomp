/* ctor_gen2_80287138 @ 80287138  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B5d0 { char pad[1488]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_8033FA5C[];
extern char D_8033FAD4[];
extern char D_8038D9E0[];
void fn_801edb64(char *);
void fn_800df73c(char *);
void fn_80023018(char *, int);
char *fn_80287138(char *p) {
    if (p != 0) {
        *(char **)(p + 12) = D_8033FA5C;
        ((struct B5d0 *)*(char **)(p + 4))->a3 = 0;
        fn_801edb64((char *)*(s32 *)(*(char **)(p + 4) + 192));
        fn_800df73c(D_8038D9E0);
        ((struct B236 *)*(char **)(p + 4))->a5 = 0;
        fn_801edb64((char *)*(s32 *)(*(char **)(p + 4) + 192));
        if ((u32)(s32)p != 0U) {
            *(char **)(p + 12) = D_8033FAD4;
            fn_80023018(p, 0);
        }
    }
    return p;
}
