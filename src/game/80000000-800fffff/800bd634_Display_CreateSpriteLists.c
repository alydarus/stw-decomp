/* 800bd634 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetPages__13UserInterfaceFP4PageP4PageP4Page */
#include "match/user_interface.h"
typedef unsigned char u8;

typedef unsigned short u16;

typedef unsigned int u32;

typedef struct { short x, y; } P2;



extern P2 D_8038d1b4[9];

extern char D_8038b774[];

extern u16 sda_m7ff4;

extern u32 sda_m7e84;

extern u32 sda_m7e88;

extern u32 sda_m7e80;

void PageArray_Alloc(void *, u32, const char *);

void SpriteManager_NewKeySetOfKind(void *, SpriteSlot *, void *);

void OverlaySprites_Create(void *, void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f6288
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f6433 */
static const char *earlierText[10] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
};

void SetPages__13UserInterfaceFP4PageP4PageP4Page(UserInterface *o, void *a, void *b, void *c) {

    u8 i;

    u8 j;

    D_8038d1b4[0].x = 16;

    D_8038d1b4[0].y = 16;

    D_8038d1b4[1].x = sda_m7ff4 - 16;

    D_8038d1b4[1].y = 16;

    D_8038d1b4[2].x = 16;

    D_8038d1b4[2].y = 0x1b0;

    D_8038d1b4[3].x = sda_m7ff4 - 16;

    D_8038d1b4[3].y = 0x1b0;

    D_8038d1b4[4].x = sda_m7ff4 / 2;

    D_8038d1b4[4].y = 0xe0;

    D_8038d1b4[5].x = sda_m7ff4 / 2;

    D_8038d1b4[5].y = 16;

    D_8038d1b4[6].x = sda_m7ff4 / 2;

    D_8038d1b4[6].y = 0x1b0;

    D_8038d1b4[7].x = sda_m7ff4 - 16;

    D_8038d1b4[7].y = 0xe0;

    D_8038d1b4[8].x = 16;

    D_8038d1b4[8].y = 0xe0;

    PageArray_Alloc(&o->sprites, sda_m7e80 + (sda_m7e88 + sda_m7e84), "UI spritelists");

    for (i = 0; i < sda_m7e88; i++) {

        SpriteManager_NewKeySetOfKind(D_8038b774, &o->sprites[i], a);

        for (j = 0; j < 16; j++) { SpriteSlot *e = &o->sprites[i]; SpriteVertexAt(e, j)->size = -1; }

    }

    for (; i < sda_m7e88 + sda_m7e84; i++) {

        SpriteManager_NewKeySetOfKind(D_8038b774, &o->sprites[i], b);

        for (j = 0; j < 16; j++) { SpriteSlot *e = &o->sprites[i]; SpriteVertexAt(e, j)->size = -1; }

    }

    for (; i < sda_m7e80 + (sda_m7e88 + sda_m7e84); i++) {

        SpriteManager_NewKeySetOfKind(D_8038b774, &o->sprites[i], c);

        for (j = 0; j < 16; j++) { SpriteSlot *e = &o->sprites[i]; SpriteVertexAt(e, j)->size = -1; }

    }

    OverlaySprites_Create(o->overlay_sprites, a);

}

