/* 80269380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Memory_FormatNumber */
//CPP
#include "match/ctx.h"

extern "C" { char D_80453370[16][16]; }
extern "C" char *strcpy(char *, const char *);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030d848
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the headers and of the functions that come before this one in the file, in pool order from 0x8030d9ba */
static const char *earlierText[14] = {
    "\n\n",
    " Audio in ARAM  is using: %dK\n",
    " Anims in ARAM are using: %dK\n",
    "\n",
    "  >> FREE MAIN MEMORY: %dK <<\n",
    "  >> FREE MAIN MEMORY: %dK (in 24 meg mode) <<\n",
    "  >> FREE ARAM MEMORY: %dK <<\n\n",
    "Hello!",
    "Out of memory.",
    "gc_memory_manager.cpp",
    "owihaweohfawe",
    "Goodbye!",
    "Out of fragments in memory manager.",
    "Memory fragmented",
};
static inline unsigned fn_idx0() { return 0; }
extern "C" char *Memory_FormatNumber(unsigned v) {
    static unsigned idx = fn_idx0();
    char *buf;
    char *p;
    int div;
    int ten;
    idx = (idx + 1) & 0xf;
    buf = D_80453370[idx];
    strcpy(buf, "000,000,000");
    buf = D_80453370[idx];
    div = 10;
    ten = 10;
    for (p = buf + 10; p >= buf; p--) {
        unsigned r;
        if (*p == ',') p--;
        { unsigned q = v / (unsigned)div; r = v - q * div; }
        v -= r;
        *p = (signed char)(r / (unsigned)(div / ten)) + '0';
        div *= 10;
    }
    return buf;
}
