/* DebugMenu_ShowPage @ 800ebfb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e9d48 calls Draw with a page number. 800ec1a8 releases text on the old page and 800ec238 draws the new one. */
/* GC 800ebfc8..800ebfd0 retains the menu in r3 for 800ec1a8, which reads its page at +0x78c. */
#include "match/ctx.h"

typedef struct DebugMenu {
    char p0[0x28];
    u8 changed[0x166];
    char p18e[0x788 - 0x18e];
    int item;
    u32 page;
    char p790[8];
    u8 redraw;
} DebugMenu;

void DebugMenu_ReleaseText(DebugMenu *menu);
void DebugMenu_DrawPage(DebugMenu *menu);

void Draw__9DebugMenuFi(DebugMenu *menu, int page) {
    DebugMenu_ReleaseText(menu);
    menu->page = page;
    DebugMenu_DrawPage(menu);
    menu->redraw = 0;
}
