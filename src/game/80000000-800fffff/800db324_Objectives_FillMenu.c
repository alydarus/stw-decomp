/* 800db324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Objectives_FillMenu */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char pad[0x20]; char *right_text; int x24; } W;    /* MenuTextPair */
typedef struct { char pad[0x20]; char *count_text; char *text; int x28; int key; u8 state; u8 x31; u8 needed; u8 done; u8 kind; } It;    /* kind and key: 800db0b0 */
typedef struct { int x0; It **entries; u32 size; W *lines; int x10; char empty_line[0x14]; W heading; W second_heading; } O;
typedef struct { char pad[0x24]; void *objectives_box; } M;
extern M *sda_m7500;
extern char D_80361bf8[];
void MenuScrollBox_Clear(void *);
void MenuScrollBox_AddItem(void *, void *);
void MenuTextPair_SetText(void *, char *);
char *TextManager_GetText(void *, int, int);
void sprintf(char *, char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9060
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f920b */
static const char *earlierText[13] = {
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
    "level objectives",
    "level objective handles",
    "GENERIC_PLAYER_KILLED",
};
void Objectives_FillMenu(O *o) {
    u8 f1 = 1;
    u8 f2 = 1;
    u32 i;
    It *it;
    MenuScrollBox_Clear(sda_m7500->objectives_box);
    for (i = 0; i < o->size; i++) {
        it = o->entries[i];
        if (!it) return;
        if (it->kind == 0 && f1) {
            f1 = 0;
            MenuTextPair_SetText(&o->heading, TextManager_GetText(D_80361bf8, 0x5c, 0));
            o->heading.right_text = TextManager_GetText(D_80361bf8, 0x5d, 0);
            MenuScrollBox_AddItem(sda_m7500->objectives_box, &o->heading);
            MenuScrollBox_AddItem(sda_m7500->objectives_box, o->empty_line);
        } else if (it->kind == 1 && f2) {
            f2 = 0;
            MenuTextPair_SetText(&o->second_heading, TextManager_GetText(D_80361bf8, 0x128, 0));
            o->second_heading.right_text = TextManager_GetText(D_80361bf8, 0x5d, 0);
            MenuScrollBox_AddItem(sda_m7500->objectives_box, o->empty_line);
            MenuScrollBox_AddItem(sda_m7500->objectives_box, &o->second_heading);
            MenuScrollBox_AddItem(sda_m7500->objectives_box, o->empty_line);
        }
        MenuTextPair_SetText(&o->lines[i], it->text);
        if (it->needed) {
            sprintf(it->count_text, "%d/%d", it->done, it->needed);
            o->lines[i].right_text = it->count_text;
        } else if (it->state == 1) {
            o->lines[i].right_text = TextManager_GetText(D_80361bf8, 0x62, 0);
        } else if (it->state == 2) {
            o->lines[i].right_text = TextManager_GetText(D_80361bf8, 0x63, 0);
        } else {
            o->lines[i].right_text = TextManager_GetText(D_80361bf8, 0x64, 0);
        }
        MenuScrollBox_AddItem(sda_m7500->objectives_box, &o->lines[i]);
    }
}
