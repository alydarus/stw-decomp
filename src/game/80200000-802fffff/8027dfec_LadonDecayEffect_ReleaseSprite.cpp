/* 8027dfec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecayEffect_ReleaseSprite; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0x50 of the item is written by 8027dde0. The second argument is the pool member set up by 80199fd4, named Host
 * with its bank at +0xc in the reviewed 80277158, which makes the same call to 8019a768. */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct Entry { int x0; int x4; int x8; u32 xc; };
struct Ref { Entry *table; u16 x4; u16 index; };
struct Host { char p0[0xc]; char bank[0x10]; };
struct Item { char p0[0x50]; u32 ref; };
extern "C" void PageTable_RemoveUse(char *, Ref *);
/* ref holds a Ref pointer with bit 30 set as a marker */
extern "C" void LadonDecayEffect_ReleaseSprite(Item *item, Host *host) {
    if (item->ref & 0x40000000) {
        Ref *ref = (Ref *)(item->ref & ~0x40000000);
        Entry *entry = &ref->table[ref->index];
        if (entry->xc != 0xffffffff) {
            entry->xc = 0xffffffff;
            PageTable_RemoveUse(host->bank, ref);
        }
        item->ref &= ~0x40000000;
    }
}
