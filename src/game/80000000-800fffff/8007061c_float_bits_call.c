/* float_bits_call @ 8007061c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
union FU { f32 f; u32 u; };
extern char *sda13_m70d8;
void fn_800dc778(char *, char *, char *, int);
void fn_8007061c(char *a, char *b, int c) { union FU u; u.f = *(f32 *)(b + 8); fn_800dc778(sda13_m70d8 + ((u.u & 0xffff) << 5), b, a, c); }
