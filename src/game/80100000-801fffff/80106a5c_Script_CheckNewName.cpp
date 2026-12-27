/* 80106a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckNewName; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
struct UNI_STRING { void *p; UNI_STRING(const UNI_STRING &); ~UNI_STRING(); };
extern u16 *c_str__10UNI_STRINGFv(UNI_STRING *);
extern u8 ScriptName_IsWellFormed(UNI_STRING *);
extern u8 Script_IsNameUsed(void *, UNI_STRING *);
extern void Debug_PrintFileMessage(int, const char *, ...);
/* texts of the shared header; they open the strings of this unit at 0x802fa548 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[15] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "GC_HW2_Release_Prefix.h",
    "names (%s) must begin with a..z", "names (%s) must only contain the letters a..z, the digits 0..9 and _",
    "true", "false",
};
int Script_CheckNewName(void *o, UNI_STRING *name) {
    char buf[0x100];
    u8 r;
    { UNI_STRING t1(*name); r = ScriptName_IsWellFormed(&t1); }
    if (!r) return 0;
    { UNI_STRING t2(*name); r = Script_IsNameUsed(o, &t2); }
    if (r) {
        u16 *s = c_str__10UNI_STRINGFv(name);
        char *d = buf;
        for (;;) {
            *d = (char)*s;
            if (*s == 0) break;
            d++;
            s++;
        }
        Debug_PrintFileMessage(1, "%s multiply defined", buf);
        return 0;
    }
    return 1;
}
}
