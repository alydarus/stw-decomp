/* nq_two_calls_cnt @ 80161eb4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* list of up to 60 (character, flag) pairs, count at +0x1e0 (see 80161fb8) */
typedef struct CharList1e0 { u8 x0[0x1e0]; u8 count; } CharList1e0;
void fn_80161f08(CharList1e0 *, CharList1e0 *, u32);
void fn_80161f88(CharList1e0 *, CharList1e0 *, u32);
void fn_80161eb4(CharList1e0 *p) { if (p->count != 0) fn_80161f08(p, p, p->count); if (p->count != 0) fn_80161f88(p, p, p->count); }
