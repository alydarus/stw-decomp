/* LoadFrontendText @ 800f0a80  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361bf8[];
extern char D_802fa2b8[];
char *__nw__FUl(s32 n);
char *fn_800ff2d8(char *s);
char *__ct__12TextDatabaseFPvPci(char *o, char *a, char *b, s32 c);
char *LoadFrontendText(void *unused) {
    char *r = __nw__FUl(0x28);
    if (r != 0) {
        char *s = fn_800ff2d8(D_80361bf8);
        r = __ct__12TextDatabaseFPvPci(r, s, D_802fa2b8 + 0x239, 1);
    }
    return r;
}
