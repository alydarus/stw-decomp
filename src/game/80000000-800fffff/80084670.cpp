/* fn_80084670 @ 80084670  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80084670; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* TEXGetPalette calls this at 80084918. SDK texPalette.h and texPalette.c give the layout and version.
 * 800847d8 selects the panic text at 802f3b86. File layout and virtual table 803115f0 follow 8000b0e8 and 8000ba54. */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/charPipeline/texPalette.h"

extern "C" void *CopyBytes(void *, const void *, u32);
struct PackedFile {
    struct FileRecord *record;
    char *x4;
    char *end;
    char *base;
    int limit;
    char *cur;
    u8 x18;
    char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
    void Init(int *raw);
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
    void Rewind() {
        cur = base;
        if (cur < x4 || end <= cur) v7();
    }
};
typedef struct Str { char *p; } Str;
/* Shared format names start the DOL pool at 802f3a00. */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"gc_texture_file.cpp",
"invalid version number for texture palette"
};
extern "C" {
void fn_8000ba74(PackedFile *, int);
void fn_80007d68(Str *, const char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
char *fn_80268b30(u32, char *, const char *, int, int);
void fn_80295c70(void *, u32);
void fn_80296ab0(const char *, int, const char *, ...);
}
extern char D_803115f0[];
extern char D_80318248[];
inline void PackedFile::Init(int *raw) {
    record = 0;
    limit = 0;
    x18 = 0;
    *(char **)&raw[7] = D_803115f0;
}
#define PALETTE_VERSION 0x20AF30
static inline void UnpackDescriptors(TEXPalettePtr pal) {
    u16 i;
    for (i = 0; i < pal->numDescriptors; i++) {
        if (pal->descriptorArray[i].textureHeader) {
            pal->descriptorArray[i].textureHeader = (TEXHeaderPtr)((u32)pal + (u32)pal->descriptorArray[i].textureHeader);
            if (!pal->descriptorArray[i].textureHeader->unpacked) {
                pal->descriptorArray[i].textureHeader->data = (Ptr)((u32)pal + (u32)pal->descriptorArray[i].textureHeader->data);
                pal->descriptorArray[i].textureHeader->unpacked = 1;
            }
        }
        if (pal->descriptorArray[i].CLUTHeader) {
            pal->descriptorArray[i].CLUTHeader = (CLUTHeaderPtr)((u32)pal + (u32)pal->descriptorArray[i].CLUTHeader);
            if (!pal->descriptorArray[i].CLUTHeader->unpacked) {
                pal->descriptorArray[i].CLUTHeader->data = (Ptr)((u32)pal + (u32)pal->descriptorArray[i].CLUTHeader->data);
                pal->descriptorArray[i].CLUTHeader->unpacked = 1;
            }
        }
    }
}
extern "C" void fn_80084670(TEXPalettePtr *pal, const char *name) {
    Str tmp;
    int fb[8];
    TEXPalettePtr h;
    ((PackedFile *)fb)->Init(fb);
    fn_80007d68(&tmp, name);
    ((PackedFile *)fb)->open(fn_80008ab0(&tmp), 0);
    fn_80007fb4(&tmp, -1);
    *pal = (TEXPalettePtr)fn_80268b30((((PackedFile *)fb)->limit - (int)((PackedFile *)fb)->base + 0x1f) & ~0x1f, D_80318248, "gc_texture_file.cpp", 0x98, 0x20);
    ((PackedFile *)fb)->Read(*pal, (((PackedFile *)fb)->limit - (int)((PackedFile *)fb)->base + 0x1f) & ~0x1f);
    fn_80295c70(*pal, (((PackedFile *)fb)->limit - (int)((PackedFile *)fb)->base + 0x1f) & ~0x1f);
    h = *pal;
    if (h->versionNumber != PALETTE_VERSION) fn_80296ab0("gc_texture_file.cpp", 0x52, "invalid version number for texture palette");
    h->descriptorArray = (TEXDescriptorPtr)((u32)h->descriptorArray + (u32)h);
    UnpackDescriptors(h);
    fn_8000ba74((PackedFile *)fb, -1);
}
