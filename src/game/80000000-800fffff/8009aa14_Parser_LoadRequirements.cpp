/* LoadRequirements__6ParserFP12EffectCountsPCc @ 8009aa14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFPvPCc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Adds up how many of each effect the level needs: base_effects.txt first, then the effect_requirements.txt of the level's
   PARTICLES directory (80066cd0). The name is that of the file and of the error text. The member names of the file class are
   those of 8000ba54, 8000ba74 and 8000bbc8. */
#include "match/ctx.h"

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
struct EffectCounts;    /* the 46 counts of 8009ab7c */
/* the open file; ctor 8000ba54, dtor 8000ba74, Close 8000bbc8. Fill reads the next part and returns 0 at the end */
struct PackedFile {
    s32 record;
    char p4[4];
    char *bufferEnd;
    char pc[4];
    char *end;
    char *next;
    char p18[4];
    PackedFile();
    virtual ~PackedFile();
    virtual u8 Open(char *name, int mode);
    virtual u8 Close();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual u8 Fill();
};
struct Str { Str(const char *); ~Str(); char *get(); };
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
/* 8009aa14 passes zero before the message on the failed-open path. */
extern "C" void fn_8007bad8(const char *, ...);
static inline u8 Open(PackedFile *file, char *name) { return file->Open(name, 0); }
extern "C" void fn_8009ab7c(void *, PackedFile *, EffectCounts *);
struct Parser {
    void LoadRequirements(EffectCounts *total, const char *directory);
};
void Parser::LoadRequirements(EffectCounts *total, const char *directory) {
    PackedFile file;
    char path[0x100];
    strcpy(path, "data\\particles\\");
    strcat(path, "base_effects.txt");
    {
        Str s(path);
        Open(&file, s.get());
    }
    fn_8009ab7c(this, &file, total);
    file.Close();
    strcpy(path, directory);
    strcat(path, "effect_requirements.txt");
    u8 ok;
    {
        Str s(path);
        ok = Open(&file, s.get());
    }
    if (!ok) {
        fn_8007bad8(0, "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n");
        return;
    }
    fn_8009ab7c(this, &file, total);
    file.Close();
}
