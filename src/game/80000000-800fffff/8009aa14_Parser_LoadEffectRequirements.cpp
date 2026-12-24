/* 8009aa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LoadEffectRequirements__6ParserFPvPCc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct UNI_STRING { void *buffer; UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); };
struct PackedFile { char p[0x1c]; PackedFile(); ~PackedFile(); void Close(); virtual void s0(); virtual u8 open(char *, int); };
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" void Debug_Printf(const char *, ...);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};

static inline u8 op(PackedFile *f, char *n) { return f->open(n, 0); }
struct Parser { void ReadEffectRequirements(PackedFile *, void *); void LoadEffectRequirements(void *a, const char *name); };
void Parser::LoadEffectRequirements(void *a, const char *name) {
    PackedFile f;
    char buf[0x100];
    strcpy(buf, "data\\particles\\");
    strcat(buf, "base_effects.txt");
    {
        UNI_STRING s(buf);
        op(&f, s.c_str());
    }
    ReadEffectRequirements(&f, a);
    f.Close();
    strcpy(buf, name);
    strcat(buf, "effect_requirements.txt");
    u8 ok;
    {
        UNI_STRING s(buf);
        ok = op(&f, s.c_str());
    }
    if (!ok) {
        Debug_Printf(0, "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n");
        return;
    }
    ReadEffectRequirements(&f, a);
    f.Close();
}
