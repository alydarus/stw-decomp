/* 800dee44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800dee44; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
extern int fn_802cd17c(const char *, const char *);
extern char D_802f9458[];
extern char D_80361984[];
extern char D_803a3028[];
extern char D_8035b330[];
extern char D_80447ecc[];
extern struct { char p[0x1c]; int x1c; } D_803a7b14;
extern struct { char p[0x7ac]; u8 x7ac, x7ad; } D_803a64dc;
extern int sda_m6ff8;
extern int fn_80075044(void *, char *);
extern void fn_80074d18(void *, int);
extern int fn_8007c2a8(char *);
extern void fn_800e8708(void *);
extern void EntityManager_set_entity_log(void *, int);
extern void fn_8023f298(void *, char *, int);
extern void fn_8023f2c4(void *, char *);
extern void fn_8023f32c(void *, char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9458
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f9603 */
static const char *earlierText[25] = {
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
    "LEGEND BUILD %d\n",
    "Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n",
    "Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n",
    "UNI_STRING::gc() returns %d\n",
    "data\\sections.txt",
    "init",
    "start_section",
    "CHECKPOINT",
    "TYPE",
    "STD_LEVEL",
    "GC_HW2_Release_Prefix.h",
    "FNT_END",
    "PATH",
    "SPARTAN",
    "DATA\\GENERIC_GRAPHICS\\MemCard\\",
};
void fn_800dee44(int argc, char **argv) {
    int i;
    if (argc <= 1) return;
    for (i = 1; i < argc; i++) {
        char *s = argv[i];
        if (fn_802cd17c(s, "-level") == 0) {
            fn_80074d18(D_80361984, fn_80075044(D_80361984, argv[i + 1]));
            i++;
        } else if (fn_802cd17c(s, "-checkpoint") == 0) {
            D_803a7b14.x1c = fn_8007c2a8(argv[i + 1]);
            i++;
        } else if (fn_802cd17c(s, "-lang") == 0) {
            sda_m6ff8 = fn_8007c2a8(argv[i + 1]);
            i++;
        } else if (fn_802cd17c(s, "-qa") == 0) {
            fn_800e8708(D_803a3028);
        } else if (fn_802cd17c(s, "-entlog") == 0) {
            EntityManager_set_entity_log(D_8035b330, 1);
        } else if (fn_802cd17c(s, "-savereplay") == 0) {
            fn_8023f298(D_80447ecc, argv[i + 1], D_803a7b14.x1c);
            i++;
        } else if (fn_802cd17c(s, "-loadreplay") == 0) {
            fn_8023f2c4(D_80447ecc, argv[i + 1]);
            i++;
        } else if (fn_802cd17c(s, "-makemovie") == 0) {
            fn_8023f32c(D_80447ecc, argv[i + 1]);
            i++;
        } else if (fn_802cd17c(s, "-howard") == 0) {
            D_803a64dc.x7ac = 1;
        } else if (fn_802cd17c(s, "-ian") == 0) {
            D_803a64dc.x7ad = 1;
        } else if (fn_802cd17c(s, "-anim_log") == 0) {
        }
    }
}
