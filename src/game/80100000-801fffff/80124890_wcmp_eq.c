/* wcmp_eq @ 80124890  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u16 sda13_m78b8;
u16 *fn_80008ab0(int);
int fn_80124890(int a, signed char *s) { u16 *w = fn_80008ab0(a); u16 c; while ((c = *w) != sda13_m78b8 && (u16)*s == c) { w++; s++; } return (c - *s) == 0; }
