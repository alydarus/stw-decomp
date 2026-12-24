/* Character_ForceFrameWait @ 80043d7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   activity (+0x24c, 0x80 bytes): include/include/character_generated.h; 8001e79c takes the same object in 800456fc and 80044474. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Activity { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; char p2[0x7e]; };
struct Character { char p0[0x24c]; struct Activity activity; };
void fn_8001e79c(struct Activity *, int);
void Character_ForceFrameWait(struct Character *c)
{
    struct Activity *act = &c->activity;
    act->a1 = 1;
    act->a4 = 1;
    act->b3 = 1;
    fn_8001e79c(act, -1);
}
