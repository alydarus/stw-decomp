/* 801adc34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_AllocateBuffers */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* PackedFile, members as in match/textfile.h */
struct F { int x0; char *begin; char *end; char *base; int limit; char *cur; u8 failed; char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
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
    void Skip(u32 n) {
        cur += n;
        if (cur < begin || end <= cur) v7();
    }
};
typedef struct Str { char *p; } Str;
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
"Spartan: Total Warrior\x99",
"Spartan: Total Warrior\x99         Save Data",
"gc_memory_card.cpp",
"save_game.tpl"
};
extern "C" {
void __dt__10PackedFileFv(F *, int);
void __ct__10UNI_STRINGFPCc(Str *, const char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
char *Memory_Alloc(u32, char *, const char *, int, int);
}
extern char D_803115f0[];
char D_8032ead8[] = "gc_memory_card.cpp";
extern char *sda_m6974, *sda_m6988;
#define CARD_WORKAREA_SIZE (5 * 8 * 1024)    /* dolphin/card.h; 801aded8 hands the buffer to CARDMountAsync */
static inline void init(int *f) { ((F *)f)->x0 = 0; ((F *)f)->limit = 0; ((F *)f)->failed = 0; *(char **)&f[7] = D_803115f0; }
extern "C" void GcMemoryCard_AllocateBuffers(void) {
    Str tmp;
    int fb[8];
    sda_m6974 = Memory_Alloc(CARD_WORKAREA_SIZE, D_8032ead8, "gc_memory_card.cpp", 0x57, 0x20);
    sda_m6988 = Memory_Alloc(0x20000, D_8032ead8, "gc_memory_card.cpp", 0x58, 0x20);
    init(fb);
    __ct__10UNI_STRINGFPCc(&tmp, "save_game.tpl");
    ((F *)fb)->open(c_str__10UNI_STRINGFv(&tmp), 0);
    __dt__10UNI_STRINGFv(&tmp, -1);
    ((F *)fb)->Skip(0x40);
    ((F *)fb)->Read(sda_m6988, 0x800);
    __dt__10PackedFileFv((F *)fb, -1);
}
