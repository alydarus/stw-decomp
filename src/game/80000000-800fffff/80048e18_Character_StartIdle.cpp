/* Character_StartIdle @ 80048e18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

extern "C" void Activities_StartFrameWait(char *, int);
extern "C" void Activities_StartFrameWaitStyle1(char *, int);
extern "C" void Activities_StartCelebrate(char *, int, int);
extern "C" void Activities_StartCower(char *, int);
extern "C" void Activities_StartCrouch(char *, int);
extern "C" void Activities_StartCombatReady(char *);
extern "C" void Activities_StartDefenceReady(char *);
extern "C" void Activities_StartHide(char *, f32);
extern "C" void Character_StartIdle(char *p, u32 x) { switch (x) { case 0: Activities_StartFrameWait(p + 588, -1); break; case 1: Activities_StartCombatReady(p + 588); break; case 2: Activities_StartDefenceReady(p + 588); break; case 3: Activities_StartCower(p + 588, -1); break; case 4: Activities_StartCrouch(p + 588, -1); break; case 5: Activities_StartHide(p + 588, 1.0f); break; case 6: Activities_StartCelebrate(p + 588, 0, 0); break; case 7: Activities_StartFrameWaitStyle1(p + 588, -1); break; case 8: Activities_StartFrameWait(p + 588, -1); break; case 11: Activities_StartFrameWait(p + 588, -1); break; case 9: case 10: default: Activities_StartFrameWait(p + 588, -1); break; } }
