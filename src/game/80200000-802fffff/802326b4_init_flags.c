/* init_flags @ 802326b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m70d8;
void fn_800dc8c0(char *, char *);
static inline void init(char *p, int z) { u32 i = z; for (; i < *(u32 *)(p + 0x78); i++) { *(u8 *)(*(char **)(p + 0xa4) + i) = z; fn_800dc8c0(&sda13_m70d8, *(char **)(p + 0x74) + i); } }
void fn_802326b4(char *p) { init(p, 0); }
