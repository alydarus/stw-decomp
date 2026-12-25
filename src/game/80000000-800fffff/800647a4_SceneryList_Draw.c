/* SceneryList_Draw @ 800647a4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80365D8C[];
void DrawList_Add(char *, int, int);
void Draw__11SceneryListFv(char *p) { u32 *e = (u32 *)(p + 4); u32 i; for (i = 0; i < *(u32 *)p; i++) { u32 *q = (u32 *)*e++; DrawList_Add(D_80365D8C + 0xcc, q[1], q[0]); } }
