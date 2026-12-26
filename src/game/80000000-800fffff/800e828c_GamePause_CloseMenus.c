/* GamePause_CloseMenus @ 800e828c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern void *sda_m7500;
extern char D_8038D3C8[];
extern char g_game[];
M2C_UNK PauseMenus_Close(void *);
void Objectives_OnMenuClosed(void *);
M2C_UNK DebugMenu_ReleaseText(void *);

void GamePause_CloseMenus(void *unused) {
    Objectives_OnMenuClosed((D_8038D3C8));
    DebugMenu_ReleaseText((g_game));
    PauseMenus_Close(sda_m7500);
}
