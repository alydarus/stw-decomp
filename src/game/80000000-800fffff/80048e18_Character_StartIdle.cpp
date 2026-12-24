/* Character_StartIdle @ 80048e18  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

extern "C" void fn_8001e79c(char *, int);
extern "C" void fn_8001e8e4(char *, int);
extern "C" void fn_8001e950(char *, int, int);
extern "C" void fn_8001ec7c(char *, int);
extern "C" void fn_8001ece4(char *, int);
extern "C" void Activities_StartCombatReady(char *);
extern "C" void Activities_StartDefenceReady(char *);
extern "C" void Activities_StartHide(char *, f32);
extern "C" void Character_StartIdle(char *p, u32 x) { switch (x) { case 0: fn_8001e79c(p + 588, -1); break; case 1: Activities_StartCombatReady(p + 588); break; case 2: Activities_StartDefenceReady(p + 588); break; case 3: fn_8001ec7c(p + 588, -1); break; case 4: fn_8001ece4(p + 588, -1); break; case 5: Activities_StartHide(p + 588, 1.0f); break; case 6: fn_8001e950(p + 588, 0, 0); break; case 7: fn_8001e8e4(p + 588, -1); break; case 8: fn_8001e79c(p + 588, -1); break; case 11: fn_8001e79c(p + 588, -1); break; case 9: case 10: default: fn_8001e79c(p + 588, -1); break; } }
