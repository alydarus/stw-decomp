// PriestessPagePool_Init @ 801a31d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued source: no `volatile` struct and no pool padding strings.
// Builds count = n * 8 entries, a used-bit byte array and 16 sub-entries per entry (id/kind copied, sub = j).
// GC 801a33b4..dc materialises the temporary at stack +8/+0xc/+0xe and copies its three fields to the next element.
// 80078a88 clears the first word and sub-index, and SpritePage_dtor receives the element and signed deletion flag.
// The catalogue also uses init__1OFUs at 80243918. This entry uses its address for external linkage.
// GC 801a3238/4c supplies the allocation label at D_80300d30 + 0x180, as in 801a3474.
#include "match/ctx.h"
#include "match/new_array.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/MWCPlusLib.h"

extern "C" char D_8032ea10[] = "priestess_offence_effects.cpp";
/* texts of the shared header; they open the strings of this unit at 0x80300d30 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[1] = {
    "app_priestess",
};
extern "C" char D_8038b774[];
extern "C" void __ct__10SpritePageFv(void *, int);
extern "C" void *__dt__10SpritePageFv(void *, s16);
extern "C" void *Memory_Alloc(u32 size, const char *file, const char *name, int line, u32 align);
extern "C" void Memory_Free(void *p);

inline void *Alloc(u32 size) { return Memory_Alloc(size, D_8032ea10, "GC_HW2_Release_Prefix.h", 0x38, 4); }

struct Entry {
    void *buffer;
    u16 kind;
    u16 sub;
};
extern "C" void SpriteManager_NewKeySet(void *src, Entry *out);

struct EntryArray {
    Entry *p;
    void set(u32 n) {
        if (p) { __destroy_new_array(p, (void *)__dt__10SpritePageFv); p = 0; }
        if (n) p = (Entry *)__construct_new_array(Alloc(n * sizeof(Entry) + ARRAY_HEADER), (void *)__ct__10SpritePageFv, (void *)__dt__10SpritePageFv, sizeof(Entry), n);
    }
};
struct ByteArray {
    u8 *p;
    void set(u32 n) {
        if (p) { Memory_Free(p); p = 0; }
        if (n) p = (u8 *)Alloc(n);
    }
};
struct O {
    u32 count;
    u8 ready;
    int pos;
    u16 cursor;
    EntryArray entries;
    ByteArray used;
    EntryArray subs;
};

extern "C" void PriestessPagePool_Init(O *pool, u16 n, const u8 *unused)
{
    if (pool->ready) return;
    pool->pos = 0;
    pool->cursor = 0;
    pool->count = n * 8;
    pool->entries.set(pool->count);
    pool->used.set((pool->count + 7) >> 3);
    pool->subs.set(pool->count * 16);
    for (u32 i = 0; i < (pool->count + 7) >> 3; i++) pool->used.p[i] = 0;
    u32 k = 0;
    for (u32 i = 0; i < pool->count; i++) {
        SpriteManager_NewKeySet(D_8038b774, &pool->entries.p[i]);
        Entry *s; void *buffer; Entry *d; u16 kind; u32 j;
        for (j = 0; j < 16 && k < pool->count * 16; j++) {
            s = &pool->entries.p[i];
            Entry e;
            Entry *pe = &e;
            buffer = s->buffer;
            d = &pool->subs.p[k];
            kind = s->kind;
            pe->sub = j;
            pe->buffer = buffer;
            pe->kind = kind;
            *d = e;
            k++;
        }
    }
    pool->ready = 1;
}
