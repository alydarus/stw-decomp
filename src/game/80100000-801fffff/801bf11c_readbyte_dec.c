/* readbyte_dec @ 801bf11c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801bf11c readbyte_dec
s32 fn_800665a4(const void *);
char *fn_801bf11c(char *entity, s8 *out, s32 *cnt) { (*cnt)--; *out = fn_800665a4(entity); return (char *)(out + 1); }
