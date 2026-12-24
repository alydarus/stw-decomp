/* PauseMenus_ConfirmRestart @ 800d5f50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m7068;
extern char D_8038D3C8[];
void Resume__10DebugPauseFv(char *);
void GameState_Restart(char *, int);
void PauseMenus_ConfirmRestart(void) { (&sda13_m7068)[2] = 0; Resume__10DebugPauseFv(&sda13_m7068); GameState_Restart(D_8038D3C8, 1); }
