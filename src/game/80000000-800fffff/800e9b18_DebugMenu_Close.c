/* 800e9b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_Close */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[8]; Character *characters; } G;
typedef struct { char p[0x61]; u8 debug_free_camera; u8 sparky_untargettable; char p63[0x76 - 0x63]; u8 cam_finder; char p77[0x130 - 0x77]; u8 avoid_assert; char p131[0x788 - 0x131]; int page; u32 item; char p790[0x795 - 0x790]; u8 ready; u8 x796; u8 wanted; char p798[0x7c0 - 0x798]; int apply_in;    /* updates until the item is applied (800e9d48) */ u8 *assert_flag;    /* "Select To Avoid seeing this assert again" */ } O;
extern void *D_804575a0[];
extern G D_80358f58;
typedef struct { char p0[0x50]; char current_request[4]; } Q50;
extern Q50 D_803a871c;
extern char D_8031d160[][64];
extern u8 sda_m7cc0;
extern void DebugMenu_ReleaseText(O *);
extern void Character_Freeze(Character *, int);
extern void Take__11CameraStateFP11ModeRequest(void *, void *);
extern void Changed__9DebugMenuFv(O *);
extern void Apply__9DebugMenuFv(O *);
extern char *strcpy(char *, const char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[14] = {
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
    "%d",
    "%f",
    "%.02f",
    "%.03f",
};

void DebugMenu_Close(O *o) {
    o->wanted = 0;
    DebugMenu_ReleaseText(o);
    if (o->sparky_untargettable) {
        if (D_804575a0[0] == 0) D_80358f58.characters->health.flags42.b1 = 0;
    } else {
        if (D_804575a0[0] == 0) D_80358f58.characters->health.flags42.b1 = 1;
    }
    if (o->debug_free_camera) {
        if (D_804575a0[0] == 0) {
            if (!D_80358f58.characters->flags234.b6) Character_Freeze(D_80358f58.characters, 1);
        } else {
            Take__11CameraStateFP11ModeRequest(&D_803a871c, D_803a871c.current_request);
        }
    }
    if (o->avoid_assert && o->assert_flag) {
        *o->assert_flag = sda_m7cc0;
        if (o->cam_finder) {
            o->cam_finder = 0;
            Changed__9DebugMenuFv(o);
        }
    }
    o->assert_flag = 0;
    Apply__9DebugMenuFv(o);
    o->ready = 0;
    o->x796 = 0;
    o->apply_in = 0;
    strcpy(D_8031d160[24], "");
    if (o->item == 0x14) {
        o->item = 0;
        o->page = 0;
    }
}
