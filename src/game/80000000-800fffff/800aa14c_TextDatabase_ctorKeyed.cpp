/* 800aa14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12TextDatabaseFPiiPCc */
/* Field names: keys, texts: 800a9e0c copies the [ ] parts of the file to keys and the { } parts to texts, count of each; file_name, file_text: 800a9b5c; entries: 800aaa2c searches the array that the caller hands over */
//CPP
#include "match/ctx.h"


/* 800aa14c: text database constructor.
 * Convert() is inlined here. Evidence that it is a real method: fn_800a9d00(self, text, len, kind) is the
 * game's out-of-line copy (same switch on 5, same loop and constants, same two new[] sites, same default copy).
 * That copy takes one length and uses (len - 2) >> 1. Here the DOL uses the unpadded length directly, so both
 * lengths are passed; this parameter list is inferred, not proven by the sibling.
 * new[] is the header inline (GC_HW2_Release_Prefix.h line 0x38), spelled as in 8003cc60 / 80111704. */

typedef unsigned char u8;
typedef unsigned short u16;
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
struct A0 { int x0; A0() { x0 = 0; } ~A0(); };
extern "C" char *strcpy(char *, const char *);
extern char D_8031bcc0[];
struct M0 { char x4[4]; M0() { strcpy(x4, " "); } };
struct B0_8031bcc0 : A0, M0 { virtual ~B0_8031bcc0(); int file_name, key_text, keys; char *file_text; int text_text, texts;
    B0_8031bcc0() { key_text = 0; keys = 0; text_text = 0; texts = 0; file_text = 0; file_name = 0; } };
struct TextDatabase : B0_8031bcc0 { char p24[4]; int *entries; TextDatabase(int *a, int sel, const char *ext); char *Convert(u16 *text, u32 n, int len, int language); virtual ~TextDatabase(); };
extern char D_8031bc78[];
extern char *D_8031bc8c[];
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" char *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" void Close__10PackedFileFv(PackedFile *);
extern "C" char *strcpy(char *, const char *);
extern "C" void Debug_Printf(const void *, ...);
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *memcpy(void *, const void *, u32);
extern "C" void TextDatabase_LoadKeyedFile(TextDatabase *, char *);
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
static const char *earlierText[15] = {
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
    "GC_HW2_Release_Prefix.h",
    "Loading text database %s\n",
};
static inline char *cpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
    return d - 1;
}
static inline void mk(char *d, const char *path, const char *name, const char *ext, const char *sfx) {
    cpy(cpy(cpy(cpy(cpy(d, path), name), "\\"), ext), sfx);
}
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, (char *)pool, file, line, align); }
inline void *operator new[](unsigned long s) { return operator new(s, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline char *TextDatabase::Convert(u16 *text, u32 n, int len, int language) {
    char *out;
    switch (language) {
    case 5: {
        u16 *s;
        char *d;
        d = new char[n >> 1];
        out = d;
        for (s = text; *s; s++) {
            u16 c = *s;
            if (!(c & 0xff00)) {
                *d++ = c;
            } else if ((c & 0x3000) == 0x3000) {
                u8 lo = c;
                if (c < 0x30a1) {
                    lo = (u8)(lo - 0x3021);
                    lo += 0x20;
                } else {
                    lo = (u8)(lo - 0x3081);
                    lo += 0x73;
                }
                *d++ = lo;
            }
        }
        break;
    }
    default:
        out = new char[len];
        memcpy(out, text, len);
        break;
    }
    return out;
}
TextDatabase::TextDatabase(int *a, int sel, const char *ext) {
    char full[0x100];
    char *buf;
    Debug_Printf("Loading text database %s\n", ext);
    u8 i;
    this->file_name = 0;
    this->key_text = 0;
    this->keys = 0;
    this->text_text = 0;
    this->texts = 0;
    this->file_text = 0;
    this->entries = a;
    {
        char sfx[] = ".txt";
        char path[0x100] = "DATA\\TEXT\\";
        for (i = 0; i < 8; i++) {
            if (i != sel) {
                u8 ok;
                T tmp;
                this->x0 = i;
                mk(full, path, D_8031bc8c[this->x0], ext, sfx);
                PackedFile f;
                __ct__10UNI_STRINGFPCc(&tmp, full);
                ok = f.Open(c_str__10UNI_STRINGFv(&tmp));
                __dt__10UNI_STRINGFv(&tmp, -1);
                if (ok) {
                    Close__10PackedFileFv(&f);
                }
            }
        }
        this->x0 = sel;
        mk(full, path, D_8031bc8c[this->x0], ext, sfx);
        {
            T tmp;
            int n2;
            PackedFile f;
            __ct__10UNI_STRINGFPCc(&tmp, full);
            f.Open(c_str__10UNI_STRINGFv(&tmp));
            __dt__10UNI_STRINGFv(&tmp, -1);
            u32 n = f.x10 - f.xc;
            n2 = 2 + n;
            buf = new char[n2];
            f.Read(buf, n);
            buf[n] = 0;
            buf[1 + n] = 0;
            Close__10PackedFileFv(&f);
            this->file_text = Convert((u16 *)buf, n, n2, this->x0);
            Memory_Free(buf);
            TextDatabase_LoadKeyedFile(this, this->file_text);
        }
    }
}
