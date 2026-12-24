/* __ct__12TextDatabaseFPvPci @ 800a9760  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12TextDatabaseFPvPci */
/* Field names: keys, texts: 800a9e0c copies the [ ] parts of the file to keys and the { } parts to texts, count of each; file_name, file_text: 800a9b5c */
/* Name (gama20000, PR 181): 8006af5c constructs the object with this and gives it to 800766cc, which stores it in the table of text databases. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Sets up the game text: touches the text file of every other language, then loads the one of language sel. */



typedef unsigned char u8;
typedef unsigned int u32;
struct PackedFile {
    PackedFile();
    ~PackedFile();
    int x0, x4;
    char *end;
    int xc;
    char *x10;
    char *cur;
    int x18;
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual u8 fill();
    u8 OpenRead(char *name) { return open(name, 0); }
};
struct String { int a; };
struct Disc { char p0[0x24]; char name[1]; };    /* name: the root folder */
struct Text { int language; int x4; char *strings; int file_name, key_text, keys, file_text, text_text, texts; };
extern char D_8031bcc0[];
extern char *D_8031bc8c[];    /* the language names */
extern char D_80361984[];
extern char D_802f59a0[];
extern "C" void __ct__10UNI_STRINGFPCc(String *, char *);
extern "C" char *c_str__10UNI_STRINGFv(String *);
extern "C" void __dt__10UNI_STRINGFv(String *, int);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" Disc *Sections_GetCurrent(char *);
extern "C" char *strcat(char *, const char *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void TextDatabase_LoadFile(Text *, char *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f59a0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f5b12 */
static const char *earlierText[9] = {
    "English",
    "French",
    "German",
    "Italian",
    "Spanish",
    "Japanese",
    "Polish",
    "Czech",
    " ",
};
/* copies s to d */
static inline void StrCopy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
/* copies s to d and returns the end of d */
static inline char *StrAppend(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
    return d - 1;
}
/* builds path + name + "\\" + ext + sfx */
static inline void MakeName(char *d, const char *path, const char *name, const char *ext, const char *sfx) {
    StrAppend(StrAppend(StrAppend(StrAppend(StrAppend(d, path), name), "\\"), ext), sfx);
}
extern "C" Text *__ct__12TextDatabaseFPvPci(Text *o, int sel, char *ext, u8 flag) {
    u8 i;
    char full[0x100];
    char path[0x100];
    o->strings = D_8031bcc0;
    o->file_name = 0;
    o->key_text = 0;
    o->keys = 0;
    o->text_text = 0;
    o->texts = 0;
    o->file_text = 0;
    char sfx[] = ".txt";
    if (flag) {
        if (Sections_GetCurrent(D_80361984)) StrCopy(path, Sections_GetCurrent(D_80361984)->name);
        else StrCopy(path, "");
        strcat(path, "TEXT\\");
    } else {
        sprintf(path, "DATA\\TEXT\\");
    }
    for (i = 0; i < 8; i++) {
        if (i != sel) {
            String tmp;
            u8 ok;
            o->language = i;
            MakeName(full, path, D_8031bc8c[o->language], ext, sfx);
            PackedFile f;
            __ct__10UNI_STRINGFPCc(&tmp, full);
            ok = f.OpenRead(c_str__10UNI_STRINGFv(&tmp));
            __dt__10UNI_STRINGFv(&tmp, -1);
            if (ok) Close__10PackedFileFv(&f);    /* close */
        }
    }
    o->language = sel;
    MakeName(full, path, D_8031bc8c[o->language], ext, sfx);
    TextDatabase_LoadFile(o, full);
    return o;
}
