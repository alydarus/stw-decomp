/* cont_dtor @ 80101054  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
char *fn_8010111c(char *, u32);
u8 fn_8010112c(char *, char *);
void WString_dtor(char *, int);
void OwnedBuffer_dtor(char *);
void fn_800f43c4(char *);
char *fn_80101054(char *p, short flag) {
    if (p) {
        u32 i;
        for (i = 0; i < *(u32 *)p; i++) {
            if (fn_8010112c(p + 0xc, fn_8010111c(p, i))) fn_8010112c(p + 0x10, fn_8010111c(p, i));
            WString_dtor(fn_8010111c(p, i), -1);
        }
        OwnedBuffer_dtor(p + 4);
        WString_dtor(p + 0x10, -1);
        WString_dtor(p + 0xc, -1);
        if (flag > 0) fn_800f43c4(p);
    }
    return p;
}
