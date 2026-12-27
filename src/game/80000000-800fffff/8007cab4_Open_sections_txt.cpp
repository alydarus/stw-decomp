/* Open_sections_txt @ 8007cab4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007cab4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: the only thing it does is open "data/sections.txt" (string at 0x802f37b3); the reader class is the PackedFile of 8007f714, with Open at 803115f0+0xc (8000b0e8).
 * Twelve readers at sp+0x198 down to sp+0x38, then twelve destructor calls to 8000ba74 at 8007cf48..8007cfcc. */
//CPP
#include "match/ctx.h"

struct FileBase {
    int x0;
    char p4[0xc];
    int x10;
    char p14[4];
    u8 x18;
    FileBase() { x0 = 0; x10 = 0; x18 = 0; }
};
/* buffered file reader (vtable 803115f0, destructor 8000ba74), as in 8007f714 */
struct PackedFile : FileBase {
    PackedFile() {}
    ~PackedFile();
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
};
/* wide string: 80007d68 = construct from char string, 80008ab0 = data, 80007fb4 = destroy */
struct WStr { char *p; };
extern "C" {
void __ct__10UNI_STRINGFPCc(WStr *, const char *);
char *c_str__10UNI_STRINGFv(WStr *);
void __dt__10UNI_STRINGFv(WStr *, int);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f3608
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static inline void OpenFile(PackedFile *f, const char *path) {
    WStr s;
    __ct__10UNI_STRINGFPCc(&s, path);
    f->Open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
}
/* the DOL opens the same file twelve times, each with its own reader, and closes them in reverse order at the end */
extern "C" void Open_sections_txt(void) {
    PackedFile f0;
    OpenFile(&f0, "data/sections.txt");
    PackedFile f1;
    OpenFile(&f1, "data/sections.txt");
    PackedFile f2;
    OpenFile(&f2, "data/sections.txt");
    PackedFile f3;
    OpenFile(&f3, "data/sections.txt");
    PackedFile f4;
    OpenFile(&f4, "data/sections.txt");
    PackedFile f5;
    OpenFile(&f5, "data/sections.txt");
    PackedFile f6;
    OpenFile(&f6, "data/sections.txt");
    PackedFile f7;
    OpenFile(&f7, "data/sections.txt");
    PackedFile f8;
    OpenFile(&f8, "data/sections.txt");
    PackedFile f9;
    OpenFile(&f9, "data/sections.txt");
    PackedFile f10;
    OpenFile(&f10, "data/sections.txt");
    PackedFile f11;
    OpenFile(&f11, "data/sections.txt");
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[11] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "gendata.pak",
};
