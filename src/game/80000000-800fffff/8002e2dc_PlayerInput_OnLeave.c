/* PlayerInput_OnLeave @ 8002e2dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: progress (character_generated.h); score (800585ec). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct PlayerProgress { char p0[0xd0]; char score[4]; } PlayerProgress;     /* score +0xd0: 800585ec */
typedef struct Order { char p0[0x20]; Character *owner; } Order;
typedef struct S_804575a0 { void *cur; char p4[8]; } S_804575a0;
extern S_804575a0 D_804575A0;
extern char D_803A871C[];
void Score_StopClock(char *score);
void CameraState_DropSpecialMode(char *);

void PlayerInput_OnLeave(Order *o) {
    Score_StopClock(o->owner->progress->score);
    if (D_804575A0.cur != 0) {
        CameraState_DropSpecialMode(D_803A871C);
    }
}
