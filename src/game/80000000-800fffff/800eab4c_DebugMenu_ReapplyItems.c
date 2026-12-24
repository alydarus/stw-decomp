/* DebugMenu_ReapplyItems @ 800eab4c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e9d48 identifies DebugMenu.changed and item. 800ebffc initializes 0x166 items and 800eace0 applies the selected item. */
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

void Choose__9DebugMenuFi(DebugMenu *menu, int item);

void DebugMenu_ReapplyItems(DebugMenu *menu) {
    int saved = menu->item;
    int i;
    for (i = 0; i < 0x166; i++) {
        if (menu->changed[i]) {
            menu->item = i;
            Choose__9DebugMenuFi(menu, menu->item);
            Choose__9DebugMenuFi(menu, menu->item);
        }
    }
    menu->item = saved;
}
