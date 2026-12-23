/* reset_state @ 80046ad0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B233 { char pad[0x233]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void Entity_trigger_self(char *);
void fn_80046ad0(char *p) { if (!((struct B233 *)p)->a3) ((struct B233 *)p)->a3 = 1; if (*(u8 *)(p + 0x238) != 0) { *(u8 *)(p + 0x238) = 0; Entity_trigger_self(p); } *(s32 *)(p + 0x5cc) = 0; }
