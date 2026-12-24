/* 8007fba0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007fba0 */
//CPP
#include "match/ctx.h"


typedef signed char s8;
struct Game {
    char p0[0xcc];
    char pages[1];
};
extern "C" int fn_8007f714(void *pages, char *name);
extern "C" s8 fn_8007fba0(Game *g, char *name, char *unused1, char *unused2, int unused3) { return fn_8007f714(g->pages, name); }
