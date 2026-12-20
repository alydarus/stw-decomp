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
    ~PackedFile();    /* 0x8000ba74 */
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual u8 Fill();
    void Close();    /* 0x8000bbc8 */
};
/* the text file the menu saves to (vtable 0x80311618) */
class TextFile : public PackedFile {
public:
    TextFile() {}
    ~TextFile() {}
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
void fn_80007d68(String *, char *);
char *fn_80008ab0(String *);
void fn_80007fb4(String *, int);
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
    if (f->cur == f->end && !f->Fill()) return -1;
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
    fn_80007d68(&s, path);
    file.OpenRead(fn_80008ab0(&s));
    fn_80007fb4(&s, -1);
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
