/* FileName_LoadPart @ 8008e920  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int FileName_LoadVariation(char *, int, void *);
int FileName_LoadPart(char *p, int a, int b, void *c) { switch (a) { case 0: return FileName_LoadVariation(p, b, c); } return 0; }
