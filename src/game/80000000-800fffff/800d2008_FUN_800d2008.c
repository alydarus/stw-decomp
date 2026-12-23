/* FUN_800d2008 @ 800d2008 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Constructor of a line of text (8025316c). scale, text and handle: 800d2064. */
#include "match/ctx.h"

extern char D_8031C328[];
extern char D_8031C3D0[];
typedef struct TextEntry {
    char *vtable;
    char p4[0x14 - 4];
    f32 scale;
    char *text;
    int handle;
} TextEntry;
void fn_800d205c(TextEntry *, char *, char *, char *, f32);

TextEntry *__ct__8TextItemFPCcf(TextEntry *entry, char *text, f32 scale) {
    entry->vtable = D_8031C3D0;
    entry->vtable = D_8031C328;
    entry->handle = -1;
    entry->scale = scale;
    fn_800d205c(entry, text, D_8031C328, D_8031C3D0, scale);
    return entry;
}
