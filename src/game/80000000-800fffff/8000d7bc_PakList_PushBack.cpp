/* 8000d7bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakList_PushBack; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The links at +0x3c and +0x40 are prev and next: this function sets them when it adds a node at the end, and 8000da38
   deletes the list from first through +0x40. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned int u32;
struct U8 { u8 v; };
struct E { int x0; int x4, x8; E() { x0 = 0; } };
extern "C" int sda_m61a0;
extern "C" U8 sda_m784c, sda_m7848;
extern "C" char D_803115d0[];
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
struct PackedFile { char p[0x20]; PackedFile(); ~PackedFile(); };
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802df6c2 */
static const char *earlierText[2] = {
    "Do %d about the DVD\n",
    "Unknown DVD code %d\n",
};
inline void *operator new(unsigned long, void *p) { return p; }
struct NB : PackedFile { int x20; u32 x24; E *x28; U8 x2c, x2d; char p2e[2]; int x30; int x34; int x38;
    NB();
    void set(U8 a, U8 b) { x24 = 0x1f; x2c = a; x2d = b; }
};
struct N : NB { N *prev; N *next; N(N *before) { prev = before; next = 0; } };
inline NB::NB() {
    x20 = 0;
    set(sda_m784c, sda_m7848);
    x30 = 0;
    x34 = -1;
    { u32 i; x28 = (E *)Memory_Alloc((x24 * 0xc + 3) & ~3, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4); for (i = 0; i < x24; i++) new (&x28[i]) E; }
    x38 = 0;
}
extern "C" N *PakList_PushBack(struct L *l);
struct L { N *first; N *last; };
N *PakList_PushBack(L *l) {
    if (l->last) {
        int save = sda_m61a0;
        N *n;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_803115d0, "GC_HW2_Release_Prefix.h", 0x33, 4);
        new (n) N(l->last);
        sda_m61a0 = save;
        l->last->next = n;
        l->last = n;
    } else {
        int save = sda_m61a0;
        N *n;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_803115d0, "GC_HW2_Release_Prefix.h", 0x33, 4);
        new (n) N(0);
        sda_m61a0 = save;
        l->first = n;
        l->last = n;
    }
    return l->last;
}
