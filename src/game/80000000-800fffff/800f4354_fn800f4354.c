/* fn800f4354 @ 800f4354  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_802FA2B8[];
void *fn_80075154(char *p);
void *fn_800f43bc(void *a);
void fn_800ff2e0(char *q, void *v);
void fn_800f4354(char *p, char *q) {
    if (fn_80075154(p) != 0) {
        fn_800ff2e0(q, fn_800f43bc(fn_80075154(p)));
    } else {
        fn_800ff2e0(q, D_802FA2B8 + 0x217);
    }
}
