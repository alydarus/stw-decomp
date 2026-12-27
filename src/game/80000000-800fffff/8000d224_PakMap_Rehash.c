/* 8000d224 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PakMap_Rehash; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The two keys at +0xc and +0x10 mark empty and deleted entries of the hash table: the names of 8000da38 and 8000c3e0,
   which skip entries whose key equals either. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { u32 x0; u32 x4; u32 x8; } E;
typedef struct { u32 n; E *tab; int x8; u32 empty; u32 deleted; } O;
typedef struct { E *p; } H;
extern char D_803115d0[];
/* texts of the shared header; they open the strings of this unit at 0x802df550 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[2] = {
    "Do %d about the DVD\n", "Unknown DVD code %d\n",
};
extern E *Memory_Alloc(u32, void *, char *, int, int);
extern void insert__6PakMapFRC3KeyRC5Where(O *, E *, u32 *);
extern void OwnedBuffer_dtor(H *);
void resize__6PakMapFUi(O *o, u32 n) {
    H h;
    E *end;
    E *p;
    E *e;
    u32 i;
    E *old;
    h.p = o->tab;
    old = o->tab;
    p = old;
    end = old + o->n;
    o->n = n;
    o->tab = Memory_Alloc((o->n * sizeof(E) + 3) & ~3, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < o->n; i++) {
        e = &o->tab[i];
        if (e) e->x0 = o->empty;
    }
    for (; p != end; p++) {
        if (p->x0 != o->empty && p->x0 != o->deleted) insert__6PakMapFRC3KeyRC5Where(o, p, &p->x4);
    }
    OwnedBuffer_dtor(&h);
}
