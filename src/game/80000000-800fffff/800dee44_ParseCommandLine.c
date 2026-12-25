/* 800dee44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParseCommandLine */
#include "match/ctx.h"
typedef unsigned char u8;
extern int strcmp(const char *, const char *);
extern char D_802f9458[];
extern char D_80361984[];
extern char D_803a3028[];
extern char D_8035b330[];
extern char D_80447ecc[];
extern struct { char p[0x1c]; int x1c; } D_803a7b14;
extern struct { char p[0x7ac]; u8 x7ac, x7ad; } D_803a64dc;
extern int sda_m6ff8;
extern void *Sections_Get(void *, char *);
extern void Sections_Queue(void *, void *);
extern int String_to_int(char *);
extern void QaText_Enable(void *);
extern void EntityManager_set_entity_log(void *, int);
extern void ReplayController_RequestSave(void *, char *, int);
extern void ReplayController_RequestReplayWithChecks(void *, char *);
extern void ReplayController_RequestReplay_b(void *, char *);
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
/* ORIGINAL FAULT: main calls this before LoadSections (800de878), so "-level" searches an empty list and never ends. */
void ParseCommandLine(int argc, char **argv) {
    int i;
    if (argc <= 1) return;
    for (i = 1; i < argc; i++) {
        char *s = argv[i];
        if (strcmp(s, "-level") == 0) {
            Sections_Queue(D_80361984, Sections_Get(D_80361984, argv[i + 1]));
            i++;
        } else if (strcmp(s, "-checkpoint") == 0) {
            D_803a7b14.x1c = String_to_int(argv[i + 1]);
            i++;
        } else if (strcmp(s, "-lang") == 0) {
            sda_m6ff8 = String_to_int(argv[i + 1]);
            i++;
        } else if (strcmp(s, "-qa") == 0) {
            QaText_Enable(D_803a3028);
        } else if (strcmp(s, "-entlog") == 0) {
            EntityManager_set_entity_log(D_8035b330, 1);
        } else if (strcmp(s, "-savereplay") == 0) {
            ReplayController_RequestSave(D_80447ecc, argv[i + 1], D_803a7b14.x1c);
            i++;
        } else if (strcmp(s, "-loadreplay") == 0) {
            ReplayController_RequestReplayWithChecks(D_80447ecc, argv[i + 1]);
            i++;
        } else if (strcmp(s, "-makemovie") == 0) {
            ReplayController_RequestReplay_b(D_80447ecc, argv[i + 1]);
            i++;
        } else if (strcmp(s, "-howard") == 0) {
            D_803a64dc.x7ac = 1;
        } else if (strcmp(s, "-ian") == 0) {
            D_803a64dc.x7ad = 1;
        } else if (strcmp(s, "-anim_log") == 0) {
        }
    }
}
