/* copy_f_call @ 801f5958  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
//@ 801f5958 copy_f_call
void fn_80066724(char *, s32);
void fn_801f5958(char *p) { *(f32 *)(p + 0x24) = *(f32 *)(p + 0x20); fn_80066724(p, 1); }
