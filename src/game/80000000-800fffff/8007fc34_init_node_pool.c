/* init_node_pool @ 8007fc34  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct N { int a; int b; struct N *c; };
extern int sda13_m7438;
extern struct N *sda13_m742c;
extern struct N D_80367224[];
void fn_8007fc34(char *x) { int i; for (i = 0; i < sda13_m7438; i++) { D_80367224[i].a = 0; D_80367224[i].b = 0; D_80367224[i].c = &D_80367224[i]; } sda13_m742c = &D_80367224[sda13_m7438]; }
