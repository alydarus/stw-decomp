/* 80101654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80101654; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8011342c constructs three pools after the WString (80007f3c). 80101c00 indexes handlers at +40 and reads the pane at +68. */
#include "match/ctx.h"

struct Block {
    void **data;
    struct Block *next;
    struct Block *prev;
    u32 room;
    u32 count;
};

struct Menu {
    struct StringNode *name;
    struct Block lists[3];
    struct Action *handlers[10];
    struct Pane *pane;
    char *vtable;
};

extern char D_80322dbc[], D_80323258[], D_802fa548[];
extern void fn_80007f3c(void *);
extern void *fn_80268b30(int, char *, char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa548
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };

static inline void ini(struct Block *block) {
    block->next = NULL;
    block->prev = NULL;
    block->room = 8;
    block->count = 0;
    block->data = fn_80268b30((block->room * sizeof(void *) + 3) & ~3, D_80323258, "GC_HW2_Release_Prefix.h", 0x38, 4);
}

struct Menu *fn_80101654(struct Menu *menu) {
    int i;
    menu->vtable = D_80322dbc;
    fn_80007f3c(&menu->name);
    ini(&menu->lists[0]);
    ini(&menu->lists[1]);
    ini(&menu->lists[2]);
    menu->pane = NULL;
    for (i = 0; i < 10; i++) {
        menu->handlers[i] = NULL;
    }
    return menu;
}
