/* CrassusTacticalModule_stop @ 801e0448  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct G { char p[0x753]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; } G;
extern G gS_80448bc0;
void GoalTacticalModule_stop(void *);
void CrassusTacticalModule_stop(void *t) { gS_80448bc0.a1 = 0; GoalTacticalModule_stop(t); }
