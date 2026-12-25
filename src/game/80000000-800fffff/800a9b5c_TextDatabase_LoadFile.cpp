/* 800a9b5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextDatabase_LoadFile */
/* Field names: keys, texts: 800a9e0c copies the [ ] parts of the file to keys and the { } parts to texts, count of each; file_name, file_text: 800a9b5c */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
struct PackedFile {
    PackedFile();
    ~PackedFile();
    int x0, x4;
    char *end;
    char *xc;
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
    u8 Open(char *p) { return open(p, 0); }
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
};
typedef struct T { int a; } T;
struct O { int language; int x4; char *x8; char *file_name; int key_text, keys; void *file_text; int text_text, texts; };
char D_8031bc78[] = "text_database.cpp";
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" char *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *Convert__12TextDatabaseFPUsii(O *, char *, u32, int);
extern "C" void TextDatabase_ParseEntries(O *, void *);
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
static const char *earlierText[13] = {
    "English",
    "French",
    "German",
    "Italian",
    "Spanish",
    "Japanese",
    "Polish",
    "Czech",
    " ",
    "",
    "TEXT\\",
    "DATA\\TEXT\\",
    "\\",
};
inline char *Alloc(u32 s) { return Memory_Alloc(s, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4); }
extern "C" void TextDatabase_LoadFile(O *o, char *name) {
    T tmp;
    u8 ok;
    u32 n;
    char *buf;
    o->file_name = Alloc(strlen(name) + 1);
    strcpy(o->file_name, name);
    PackedFile f;
    __ct__10UNI_STRINGFPCc(&tmp, name);
    ok = f.Open(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    n = f.x10 - f.xc;
    buf = Alloc(n + 2);
    if (ok) {
        f.Read(buf, n);
        buf[n] = 0;
        buf[n + 1] = 0;
        Close__10PackedFileFv(&f);
    }
    o->file_text = Convert__12TextDatabaseFPUsii(o, buf, n + 2, o->language);
    Memory_Free(buf);
    TextDatabase_ParseEntries(o, o->file_text);
}
