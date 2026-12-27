/* 80106654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScriptName_IsWellFormed */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct WC { u16 c; WC() {} WC(const WC &o) : c(o.c) {} };
struct Str;
/* texts of the shared header; they open the strings of this unit at 0x802fa548 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "GC_HW2_Release_Prefix.h",
};
extern "C" WC at__10UNI_STRINGCFUs(Str *, u16);
extern "C" u16 *c_str__10UNI_STRINGFv(Str *);
extern "C" u16 len__10UNI_STRINGCFv(Str *);
extern "C" int Debug_PrintFileMessage(bool, const char *, ...);
static inline u8 islow(WC w) {
    u8 r = 0;
    if (w.c >= 'a' && w.c <= 'z') r = 1;
    return r;
}
static inline u8 isdig(WC w) {
    u8 r = 0;
    if (w.c >= '0' && w.c <= '9') r = 1;
    return r;
}
static inline void narrow(char *d, u16 *p) {
    for (;;) {
        *d = *p;
        if (*p == 0) break;
        d++;
        p++;
    }
}
extern "C" u8 ScriptName_IsWellFormed(Str *s) {
    u16 i;
    if (!islow(at__10UNI_STRINGCFUs(s, 0))) {
        char buf[0x100];
        narrow(buf, c_str__10UNI_STRINGFv(s));
        Debug_PrintFileMessage(true, "names (%s) must begin with a..z", buf);
        return 0;
    }
    for (i = 0; i < len__10UNI_STRINGCFv(s); i++) {
        if (islow(at__10UNI_STRINGCFUs(s, i))) continue;
        if (isdig(at__10UNI_STRINGCFUs(s, i))) continue;
        if (at__10UNI_STRINGCFUs(s, i).c == 0x5fu) continue;
        {
            char buf[0x100];
            narrow(buf, c_str__10UNI_STRINGFv(s));
            Debug_PrintFileMessage(true, "names (%s) must only contain the letters a..z, the digits 0..9 and _", buf);
            return 0;
        }
    }
    return 1;
}
