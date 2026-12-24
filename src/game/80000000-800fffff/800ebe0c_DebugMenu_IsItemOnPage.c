/* DebugMenu_IsItemOnPage @ 800ebe0c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e9d48 indexes the Page table at 80322ae0 and compares DebugMenu.item with its first and end fields. */
#include "match/ctx.h"

typedef struct Page { int title, first, end; } Page;

typedef struct DebugMenu {
    char p0[0x788];
    int item;
} DebugMenu;

extern Page D_80322ae0[];

s32 DebugMenu_IsItemOnPage(DebugMenu *menu, s32 index) {
    int item = menu->item;
    Page *page = &D_80322ae0[index];
    s32 inside = 0;
    if (item > page->first && item < page->end)
        inside = 1;
    return inside;
}
