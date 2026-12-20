/* fwd_call4 @ 801fd1e8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
//@ 801fd1e8 fwd_call4
void fn_801fb6a0(char *, char *, s16, s32, s32);
void fn_801fd1e8(char *p, char *q, s32 a) { fn_801fb6a0(p + 8, q, *(u16 *)p, *(s32 *)(p + 4), a); }
