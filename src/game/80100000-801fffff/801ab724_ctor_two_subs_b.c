/* ctor_two_subs_b @ 801ab724  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
//@ 801ab724 ctor_two_subs_b
void fn_801abbb4(char *);
void fn_801ab950(char *);
void fn_801ab724(char *p) { *(f32 *)p = 0.0f; fn_801abbb4(p + 4); fn_801ab950(p + 0x188); }
