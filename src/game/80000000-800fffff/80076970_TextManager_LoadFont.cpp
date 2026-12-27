/* TextManager_LoadFont @ 80076970  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80076970__8FontListFPCcUib; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"
#include "match/font.h"

/* Loads one font (DATA\\generic_graphics\\Fonts or the text folder of the current language) into a slot: idx = 0xffffffff
 * takes the next free slot, any other idx replaces what is there. Evidence: the file name passed to the allocator is
 * "text_manager.cpp" (0x80317560), the paths and file types in the code, and 800731bc, which calls this with "APP_ps2font"
 * right before the log text "After installing font". The text folder is named by the table at 0x8031bc8c: "English", "French", ... */
extern "C" {
extern char D_80361984[];
extern int D_80361bf8[];
extern const char *D_8031bc8c[];
extern char D_80365d8c[];
char D_80317560[] = "text_manager.cpp";
char *Sections_GetCurrent(void *);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);
char *str_copy_end(char *, const char *);
void __dt__4FontFv(Font *, int);
int Find__7PageSetFPCc(char *, const char *);
void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int align);
Font *Font_ctor(Font *, char *, int, int language, u32, u32, u32);
}

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802efb18
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

struct TextManager {
    int language;
    char p4[4];
    int fontCount;
    Font *fonts[4];
    int LoadFont(const char *name, u32 idx, bool localised);
};

static inline void copy(char *d, const char *s)
{
    while ((*d++ = *s++) != 0) {
    }
}

int TextManager::LoadFont(const char *name, u32 idx, bool localised)
{
    char path[256];
    char imageFile[256];
    char sizeFile[256];
    char imageType[5] = ".tm2";
    char sizeType[5] = ".dim";
    s8 k;
    Font *p;
    int slot;
    bool replace;
    if (localised) {
        if (Sections_GetCurrent(D_80361984)) copy(path, Sections_GetCurrent(D_80361984) + 0x24);
        else copy(path, "");
        const char *lang = D_8031bc8c[D_80361bf8[0]];
        strcat(strcat(strcat(path, "text\\"), lang), "\\");
    } else {
        strcpy(path, "DATA\\generic_graphics\\Fonts\\");
    }
    str_copy_end(str_copy_end(str_copy_end(imageFile, path), name), imageType);
    str_copy_end(str_copy_end(str_copy_end(sizeFile, path), name), sizeType);
    replace = false;
    if (idx != 0xffffffff) {
        slot = idx;
        if (fonts[idx]) {
            replace = true;
            __dt__4FontFv(fonts[idx], 1);
        }
    } else {
        slot = fontCount;
    }
    k = Find__7PageSetFPCc(D_80365d8c + 0xcc, name);
    p = (Font *)Memory_Alloc(sizeof(Font), D_80317560, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) p = Font_ctor(p, sizeFile, k, language, 0x10, 0x10, 0x100);
    fonts[slot] = (Font *)p;
    if (replace) return idx;
    return fontCount++;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[1] = {
    " ",
};
