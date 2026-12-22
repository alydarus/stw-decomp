/* maybe_call1 @ 80171fa8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
typedef struct Obj84 { u8 x0[0x84]; u32 x84; } Obj84;
//@ 80171fa8 maybe_call1
void fn_80048be4(u32, s32);
void fn_80171fa8(Obj84 *p) { if (p->x84 != 0) fn_80048be4(p->x84, 1); }
