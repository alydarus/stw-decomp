/* 800a9d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Convert__12TextDatabaseFPUsii */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* TextDatabase::Convert: the out-of-line copy of the method that 800aa14c inlines. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern char D_8031bc78[];
extern "C" void *memcpy(void *, const void *, u32);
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
    "English", "French", "German", "Italian", "Spanish", "Japanese", "Polish", "Czech", " ", "",
    "TEXT\\", "DATA\\TEXT\\", "\\",
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new[](unsigned long s) { return operator new(s, D_8031bc78, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* allocates a copy of n bytes */
static inline void Duplicate(char *&copy, const void *from, u32 n) {
    copy = new char[n];
    memcpy(copy, from, n);
}
enum Language { JAPANESE = 5 };
struct TextDatabase { char *Convert(u16 *text, int len, int language); };
/* turns the 16-bit text of a file into one byte a letter; Japanese kana move into the font's own two ranges */
char *TextDatabase::Convert(u16 *text, int len, int language) {
    char *out;
    switch (language) {
    case JAPANESE: {
        char *d = new char[(u32)(len - 2) >> 1];
        out = d;
        for (u16 *s = text; *s; s++) {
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
        Duplicate(out, text, len);
        break;
    }
    return out;
}
