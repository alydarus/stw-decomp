/* release_and_free @ 800093e8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80268d78(void *);
char *fn_800093e8(char *p, s16 f) {
    if (p != 0) {
        while (*(u32 *)(p + 8) != 0) { (*(u32 *)(p + 8))--; }
        fn_80268d78(*(void **)p);
        if (f > 0) fn_80268d78(p);
    }
    return p;
}
