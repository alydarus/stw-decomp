/* DrawLists_Clear @ 8007fc34  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: empties the list of every material and sets the end mark; DrawList_Add follows. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct N { int a; int b; struct N *c; };
extern int sda_m7438;
extern struct N *D_80478854;
extern struct N D_80367224[];
void DrawLists_Clear(char *x) { int i; for (i = 0; i < sda_m7438; i++) { D_80367224[i].a = 0; D_80367224[i].b = 0; D_80367224[i].c = &D_80367224[i]; } D_80478854 = &D_80367224[sda_m7438]; }
