/* 800d16a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OverlaySprites_Create */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f6288
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *verse[1] = { "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo" };
static const char *operatorName[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };
/* texts of the other functions in this file */
static const char *text[6] = { "UI spritelists", "|%s", "%+d", "%d", "%.2d:%.2d", "00:00" };
struct Line { int word[3]; int owner; };
struct Page { Line line[16]; };
/* one row of a page; owner is -1 while the row is free */
struct Slot {
    Line *page;
    u16 block;
    u16 row;
};
struct SlotArray {
    Slot *item;
    u32 count;
};
struct Sprites {
    SlotArray slot;
    int *free;
    u32 count;
    Slot *current;
    int used;
};
extern "C" {
extern char palettes_8038b774[];
void PageArray_Alloc(Sprites *, int, const char *);
void SpriteManager_NewKeySetOfKind(char *, Slot *, int);
void PtrArray_Alloc_active_characters(int **, int, const char *);
void OverlaySprites_Create(Sprites *s, int format);
}
void OverlaySprites_Create(Sprites *s, int format) {
    u32 rows;
    PageArray_Alloc(s, 1, "Overlay spritelists");
    for (u8 i = 0; i < 1; i++) {
        SpriteManager_NewKeySetOfKind(palettes_8038b774, &s->slot.item[i], format);
        rows = 16;
        for (u8 k = 0; k < rows; k++) {
            Slot &p = s->slot.item[i];
            (p.page + p.row)[k].owner = -1;
        }
    }
    PtrArray_Alloc_active_characters(&s->free, 16, 0);
    for (u8 i = 0; i < s->count; i++) s->free[i] = -1;
    s->current = s->slot.item;
    s->used = 0;
    /* counts the blocks without using the result; the empty loop is in the game at 0x800d1798 */
    for (u32 n = rows; n >= 16; n -= 16) {
    }
}
