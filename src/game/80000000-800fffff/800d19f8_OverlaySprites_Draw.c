/* OverlaySprites_Draw @ 800d19f8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: hands every sprite of the list to the sprite manager; caller Display_DrawSprites. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b; };
struct P { struct S *t; u32 n; };
extern char D_8038b774[];
void Handle__8ItemListFPC7Message(char *, struct S *);
void OverlaySprites_Draw(struct P *p) { u8 i; for (i = 0; i < p->n; i++) Handle__8ItemListFPC7Message(D_8038b774, &p->t[i]); }
