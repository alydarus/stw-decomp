/* call_with_lookup @ 8006b310  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361984[];
int Sections_Get(char *, int);
void fn_8006b350(char *, int);
void fn_8006b310(char *p, int a) { fn_8006b350(p, Sections_Get(D_80361984, a)); }
