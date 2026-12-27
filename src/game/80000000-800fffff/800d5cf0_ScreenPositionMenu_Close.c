/* ScreenPositionMenu_Close @ 800d5cf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c268. */
#include "match/ctx.h"

typedef struct { int x0, x4, x8, xc; } Entry;
typedef struct { Entry *entries; u16 x4; u16 first; } Page;
typedef struct { int x0; Page *page; u32 index; } Cursor;

void Close__18ScreenPositionMenuFv(Cursor *c) {
    int i;
    Page *page;
    u32 index;
    index = c->index;
    page = c->page;
    for (i = 0; i < 4; i++) {
        if (index == 16) {
            index = 0;
            page++;
        }
        (page->entries + page->first)[index].xc = -1;
        index++;
    }
}
