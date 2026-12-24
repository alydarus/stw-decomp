/* PauseMenus_Resume @ 800d5f90  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m7068;
void Resume__10DebugPauseFv(char *);
void PauseMenus_Resume(void) { (&sda13_m7068)[2] = 0; Resume__10DebugPauseFv(&sda13_m7068); }
