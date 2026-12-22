/* near_toggle_state @ 801470b0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct FlagWord { s8 on; u8 x1[3]; s32 value; } FlagWord;
typedef struct Obj48 { u8 x0[0x40]; FlagWord x40; FlagWord x48; } Obj48;
void fn_801471d8(Obj48 *, FlagWord *);
void fn_801470b0(Obj48 *o) { if ((u8)o->x48.on != 0) { fn_801471d8(o, &o->x48); return; } fn_801471d8(o, &o->x40); o->x48.on = 0; o->x48.value = 7; }
