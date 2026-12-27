/* FileName_LoadPart @ 8008e920  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: picks a variation for one part of the outfit; the constructor of Body 800910f0 calls it for skin and eight parts. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int FileName_LoadVariation(char *, int, void *);
int FileName_LoadPart(char *p, int a, int b, void *c) { switch (a) { case 0: return FileName_LoadVariation(p, b, c); } return 0; }
