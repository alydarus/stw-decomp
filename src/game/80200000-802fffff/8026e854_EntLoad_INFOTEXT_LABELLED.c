/* 8026e854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_INFOTEXT_LABELLED; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef unsigned char u8;
typedef struct { char p[0x1c]; int enabled; char p20[0x3c - 0x20]; int text_database; char p40[4]; int sound_name; char p48[4]; int seconds; } Q;
typedef struct { char p[0x3c]; char *names; } X;
typedef struct C C;
extern char D_8033e328[], D_80361bf8[];
extern C *Memory_Alloc(int, void *, char *, int, int);
extern C *__ct__21Ent_INFOTEXT_LABELLEDFv(C *);
extern int EntityManager_find_text_database(X *, int);
extern char *TextManager_FindText(void *, char *, int);
extern void Ent_INFOTEXT_LABELLED_init(C *, char *text, int, char *, int);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030daf8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the headers and of the functions that come before this one in the file, in pool order from 0x8030dc6a */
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
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "GC_HW2_Release_Prefix.h",
    "Character %d (whose character type is %s) is using test animation '%s'\n",
};
static inline int eq(char *p, char *t) {
    while (*p && *p == *t) {
        p++;
        t++;
    }
    return *p == *t;
}
C *EntLoad_INFOTEXT_LABELLED(X *o, Q **pa) {
    C *c;
    char *name;
    Q *a = *pa;
    int database;
    char *text;
    c = Memory_Alloc(sizeof(Ent_INFOTEXT_LABELLED), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (c) c = __ct__21Ent_INFOTEXT_LABELLEDFv(c);
    a->enabled = 0;
    database = EntityManager_find_text_database(o, a->text_database);
    name = o->names + a->sound_name;
    text = TextManager_FindText(D_80361bf8, name, database);
    Ent_INFOTEXT_LABELLED_init(c, text, a->seconds, name, eq(name, "NEW_WEAPON"));
    return c;
}
