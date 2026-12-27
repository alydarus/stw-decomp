/* Character_ForceFrameWait @ 80043d7c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   activity (+0x24c, 0x80 bytes): include/include/character_generated.h; 8001e79c takes the same object in 800456fc and 80044474. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
void Activities_StartFrameWait(struct ActivityData *, int);
void Character_ForceFrameWait(struct Character *c)
{
    struct ActivityData *act = &c->activity.data;
    act->flags.half.f1 = 1;
    act->flags.half.f4 = 1;
    act->flags.half.f11 = 1;
    Activities_StartFrameWait(act, -1);
}
