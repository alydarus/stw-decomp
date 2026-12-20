/* cont_dtor @ 80100f7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
char *fn_80101044(char *, u32);
u8 fn_8010112c(char *, char *);
void fn_80007fb4(char *, int);
void fn_8000e818(char *);
void fn_800f43c4(char *);
char *fn_80100f7c(char *p, short flag) {
    if (p) {
        u32 i;
        for (i = 0; i < *(u32 *)p; i++) {
            if (fn_8010112c(p + 0xc, fn_80101044(p, i))) fn_8010112c(p + 0x10, fn_80101044(p, i));
            fn_80007fb4(fn_80101044(p, i), -1);
        }
        fn_8000e818(p + 4);
        fn_80007fb4(p + 0x10, -1);
        fn_80007fb4(p + 0xc, -1);
        if (flag > 0) fn_800f43c4(p);
    }
    return p;
}
