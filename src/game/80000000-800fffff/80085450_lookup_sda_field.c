/* lookup_sda_field @ 80085450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m733c;
int fn_80085450(char *p, s16 i) { if (i != -1) return *(int *)(sda13_m733c + i * 32 + 0x10); return *(int *)(sda13_m733c + *(s16 *)(p + 0x64) * 32 + 0x10); }
