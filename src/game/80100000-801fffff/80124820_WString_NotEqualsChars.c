/* WString_NotEqualsChars @ 80124820  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: compares a UNI_STRING with a text of 8-bit letters, 1 if they differ. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u16 sda13_m78b8;
u16 *c_str__10UNI_STRINGFv(void *);
int WString_NotEqualsChars(void *a, signed char *s) { u16 *w = c_str__10UNI_STRINGFv(a); u16 c; while ((c = *w) != sda13_m78b8 && (u16)*s == c) { w++; s++; } return !!(c - *s); }
