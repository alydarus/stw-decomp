/* ctor_two_subs_a @ 801ab6e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
//@ 801ab6e4 ctor_two_subs_a
void fn_801abad4(char *);
void fn_801ab8dc(char *);
void fn_801ab6e4(char *p) { *(f32 *)p = 0.0f; fn_801abad4(p + 4); fn_801ab8dc(p + 0x188); }
