/* 8010622c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScriptWord_IsComparison */
//CPP
#include "match/ctx.h"


typedef signed char s8;
typedef unsigned short u16;
extern u16 sda_m78b8;
extern "C" u16 *c_str__10UNI_STRINGFv(void *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fa548
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fa6ba */
static const char *earlierText[6] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
};
static inline bool eq(void *o, const s8 *s) {
    u16 *p = c_str__10UNI_STRINGFv(o);
    u16 end = sda_m78b8;
    while (end != *p && (u16)*s == *p) {
        p++;
        s++;
    }
    return *s == *p;
}
extern "C" bool ScriptWord_IsComparison(void *o) {
    return eq(o, (const s8 *)">") || eq(o, (const s8 *)"<") || eq(o, (const s8 *)"=") || eq(o, (const s8 *)">=") || eq(o, (const s8 *)"<=") || eq(o, (const s8 *)"!=");
}
