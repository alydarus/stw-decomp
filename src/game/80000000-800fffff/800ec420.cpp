/* 800ec420 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__9DebugMenuFv */
//CPP
#include "match/ctx.h"

/* The debug menu: loads the saved item states from debug_menu.sav and applies the ones that changed.
   OpenRead is a plain member wrapper; its effect is that Open stays a virtual call, as in the DOL
   (bctrl at 0x800ec46c); written as file.Open(name, 0) the compiler calls PackedFile::Open directly. */
typedef unsigned char u8;
/* a file read through a buffer */
class PackedFile {
public:
    char p0[8];
    char *end;    /* end of the buffered bytes */
    char pc[4];
    char *eof;    /* end of the file */
    char *cur;
    char p18[4];
    PackedFile();     /* 0x8000ba54 */
    /* vtable 0x803115f0; f_<address> is the function the table holds in that slot */
    virtual ~PackedFile();    /* 0x8000ba74 */
    virtual u8 Open(char *name, int mode);    /* 0x8000b0e8 */
    virtual u8 Close();    /* 0x8000bbc8 */
    virtual u8 f_8000bc7c();
    virtual void f_8000c120();
    virtual void f_8000bcac();
    virtual u8 Fill_8000bee4();
    virtual void f_8000c0b8();
};
/* the text file the menu saves to (vtable 0x80311618) */
class TextFile : public PackedFile {
public:
    TextFile() {}
    virtual ~TextFile() {}    /* 0x8000c280 */
    virtual u8 Open(char *name, int mode);    /* 0x8000b0c8 */
    /* opens a file for reading */
    u8 OpenRead(char *name) { return Open(name, 0); }
};
struct String { char *p; };
struct DebugMenu {
    char p0[0x28];
    u8 changed[0x122];
    char p14a[0x788 - 0x14a];
    int item;
    int page;
    void Choose(int item);    /* 0x800eace0 */
    void Load();
};
extern "C" {
void __ct__10UNI_STRINGFPCc(String *, char *);
char *c_str__10UNI_STRINGFv(String *);
void __dt__10UNI_STRINGFv(String *, int);
int sprintf(char *, const char *, ...);
void *memcpy(void *, const void *, unsigned long);    /* 0x800054f4 */
int atoi(char *);    /* 0x802ce480 */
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
static const char *earlierText[20] = {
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
    "",
    "Back",
    "checkpoint: %d",
    "No checkpoint",
    "Cross on Bone '%s' (%d)",
    "MOVIE.LRF",
};
}
static inline char ReadChar(PackedFile *f) {
    if (f->cur == f->end && !f->Fill_8000bee4()) return -1;
    return *f->cur++;
}
static inline u8 IsNumberChar(char c) {
    u8 r = 0;
    if ((c >= '0' && c <= '9') || c == '-') r = 1;
    return r;
}
/* reads the next number of the file as text */
static inline void ReadNumber(PackedFile *f, char *p) {
    *p = ReadChar(f);
    while (f->cur != f->eof) {
        if (IsNumberChar(*p)) break;
        *p = ReadChar(f);
    }
    while (f->cur != f->eof) {
        if (!IsNumberChar(*p)) break;
        p++;
        *p = ReadChar(f);
    }
    *p = 0;
}
void DebugMenu::Load() {
    String s;
    TextFile file;
    char path[0x100];
    char count[0x100];
    char value[0x100];
    u8 before[0x122];
    int oldPage, oldItem;
    int i;
    unsigned u;
    sprintf(path, "debug_menu.sav");
    __ct__10UNI_STRINGFPCc(&s, path);
    file.OpenRead(c_str__10UNI_STRINGFv(&s));
    __dt__10UNI_STRINGFv(&s, -1);
    memcpy(before, changed, 0x122);
    ReadNumber(&file, count);
    if ((unsigned)atoi(count) != 0x122) return;
    for (u = 0; u < 0x122; u++) {
        ReadNumber(&file, value);
        changed[u] = atoi(value) != 0;
    }
    oldPage = page;
    oldItem = item;
    file.Close();
    for (i = 0; i < 0x122; i++) {
        if (before[i] != changed[i]) {
            item = i;
            Choose(item);
        }
    }
    item = oldItem;
    page = oldPage;
}
