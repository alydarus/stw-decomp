/* MenuCaption_ctor @ 800d2008 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
/* Constructor of a line of text (8025316c). scale, text and handle: 800d2064. */
#include "match/ctx.h"

extern char __vt__11MenuCaption[];
extern char __vt__8MenuItem[];
typedef struct TextEntry {
    char *vtable;
    char p4[0x14 - 4];
    f32 scale;
    char *text;
    int handle;
} TextEntry;
void MenuCaption_SetText(TextEntry *, char *);

TextEntry *__ct__11MenuCaptionFPCcf(TextEntry *entry, char *text, f32 scale) {
    entry->vtable = __vt__8MenuItem;
    entry->vtable = __vt__11MenuCaption;
    entry->handle = -1;
    entry->scale = scale;
    MenuCaption_SetText(entry, text);
    return entry;
}
