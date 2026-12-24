/* Character_StartMoveByAct @ 80048c18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Activities_StartMove0e_Walk(char *, const void *to, f32);
void Activities_StartMove0f_Walk(char *, const void *to, f32);
void Activities_StartMove10_Run(char *, const void *to, f32);
void Activities_StartMove11_Run(char *, const void *to, f32);
void Activities_StartMove12_WalkStealthy(char *, const void *to, f32);
void Activities_StartMove13_WalkStealthy(char *, const void *to, f32);
void Activities_StartMove14_RunScared(char *, const void *to, f32);
void Activities_StartMove15_RunScared(char *, const void *to, f32);
void Activities_StartMove17_RunStealthy(char *, const void *to, f32);
void Activities_StartMove18_RunStealthy(char *, const void *to, f32);
void Character_StartMoveByAct(char *p, u32 x, const void *to, f32 speed) { switch (x) { case 14: Activities_StartMove0e_Walk(p + 588, to, speed); break; case 15: Activities_StartMove0f_Walk(p + 588, to, speed); break; case 16: Activities_StartMove10_Run(p + 588, to, speed); break; case 17: Activities_StartMove11_Run(p + 588, to, speed); break; case 18: Activities_StartMove12_WalkStealthy(p + 588, to, speed); break; case 19: Activities_StartMove13_WalkStealthy(p + 588, to, speed); break; case 20: Activities_StartMove14_RunScared(p + 588, to, speed); break; case 21: Activities_StartMove15_RunScared(p + 588, to, speed); break; case 23: Activities_StartMove17_RunStealthy(p + 588, to, speed); break; case 24: Activities_StartMove18_RunStealthy(p + 588, to, speed); break; case 22: default: Activities_StartMove11_Run(p + 588, to, speed); break; } }
