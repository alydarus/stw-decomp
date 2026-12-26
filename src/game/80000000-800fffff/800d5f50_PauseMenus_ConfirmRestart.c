/* PauseMenus_ConfirmRestart @ 800d5f50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80478c18;
extern char D_8038D3C8[];
void Resume__9GamePauseFv(char *);
void GameState_Restart(char *, int);
void PauseMenus_ConfirmRestart(void) { (&D_80478c18)[2] = 0; Resume__9GamePauseFv(&D_80478c18); GameState_Restart(D_8038D3C8, 1); }
