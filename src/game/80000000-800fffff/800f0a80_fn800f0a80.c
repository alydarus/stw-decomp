/* fn800f0a80 @ 800f0a80  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361bf8[];
extern char D_802fa2b8[];
char *fn_8000a148(s32 n);
char *fn_800ff2d8(char *s);
char *fn_800a9760(char *o, char *a, char *b, s32 c);
char *fn_800f0a80(void) {
    char *r = fn_8000a148(0x28);
    if (r != 0) {
        char *s = fn_800ff2d8(D_80361bf8);
        r = fn_800a9760(r, s, D_802fa2b8 + 0x239, 1);
    }
    return r;
}
