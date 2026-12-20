/* fn800e7630 @ 800e7630  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800e7630(char *p) {
    s32 i;
    for (i = 0; i < 7; i++) {
        char *o = *(char **)(p + 0xe0 + i * 4);
        if (o != 0) {
            void (*f)(char *) = *(void (**)(char *))(o + 0xc);
            if (f != 0) f(o);
        }
    }
}
