/* 8008d3a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathCaches_Clear; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
extern "C" void *memset(void *, int, u32);    /* memset */
struct Entry { u16 x, y; s16 start; u16 count; };
struct Cache {    /* layout from 0x8008d400 */
    Entry entry[0x400];
    s16 data[0x554];
    s16 entryCount, dataCount;
    void Clear() {
        entryCount = 0;
        dataCount = 0;
        memset(entry, 0, sizeof(entry));
    }
};
extern "C" Cache D_80385B08, D_803885B4;
extern "C" void PathCaches_Clear() {
    D_80385B08.Clear();
    D_803885B4.Clear();
}
