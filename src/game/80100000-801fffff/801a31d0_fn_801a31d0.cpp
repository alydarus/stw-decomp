// fn_801a31d0 @ 801a31d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
// The class with a constructor and a destructor gives the calls of the array functions and the 0x10 bytes in front of the array.
// AI-generated. Clean rewrite of the catalogued source: no `volatile` struct and no pool padding strings.
// Builds count = n * 8 entries, a used-bit byte array and 16 sub-entries per entry (id/kind copied, sub = j).
// GC 801a33b4..dc materialises the temporary at stack +8/+0xc/+0xe and copies its three fields to the next element.
// 80078a88 clears the first word and sub-index, and FUN_80074914 receives the element and signed deletion flag.
// The catalogue also uses init__1OFUs at 80243918. This entry uses its address for external linkage.
// GC 801a3238/4c supplies the allocation label at D_80300d30 + 0x180, as in 801a3474.
#include "match/ctx.h"

extern "C" const char D_8032ea10[];
extern "C" const char D_80300d30[];
extern "C" char D_8038b774[];
extern "C" void *fn_80268b30(u32 size, const char *file, const char *name, int line, u32 align);
extern "C" void fn_80268d78(void *p);

inline void *Alloc(u32 size) { return fn_80268b30(size, D_8032ea10, D_80300d30 + 0x180, 0x38, 4); }

inline void *operator new[](unsigned long size) { return Alloc(size); }
inline void operator delete[](void *p) { fn_80268d78(p); }
struct Entry {
    void *buffer;
    u16 kind;
    u16 sub;
};
/* constructor 0x80078a88, destructor 0x80074914 */
struct Page_80074914 : Entry {
    Page_80074914();
    ~Page_80074914();
};
extern "C" void fn_800a92fc(void *src, Entry *out);

struct EntryArray {
    Page_80074914 *p;
    void set(u32 n) {
        if (p) { delete[] p; p = 0; }
        if (n) p = new Page_80074914[n];
    }
};
struct ByteArray {
    u8 *p;
    void set(u32 n) {
        if (p) { fn_80268d78(p); p = 0; }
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

extern "C" void fn_801a31d0(O *pool, u16 n)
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
        fn_800a92fc(D_8038b774, &pool->entries.p[i]);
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
