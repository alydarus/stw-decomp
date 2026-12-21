/* FUN_800ebfb8 @ 800ebfb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void fn_800ec1a8(DebugMenu *menu);
void fn_800ec238(DebugMenu *menu);

void fn_800ebfb8(DebugMenu *menu, int page) {
    fn_800ec1a8(menu);
    menu->page = page;
    fn_800ec238(menu);
    menu->redraw = 0;
}
