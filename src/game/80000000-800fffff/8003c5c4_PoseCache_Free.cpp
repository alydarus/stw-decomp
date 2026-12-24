/* 8003c5c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PoseCache_Free */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
struct Array { void *data; int x4, x8; };
struct PoseCache {
    int x0;
    int x4;
    int x8;
    int xc;
    char flags[8];
    u8 *marks;
    u32 count;
    Array matrices;
    Array vectors;
};
extern u8 sda13_m7f96;         /* the mark of an empty place */
extern "C" {
void Clear__9ByteArrayFv(void *);
void Memory_Free(void *);
}
static inline void Free(Array *a) {
    Memory_Free(a->data);
    a->data = 0;
    a->x4 = 0;
    a->x8 = 0;
}
extern "C" void PoseCache_Free(PoseCache *t) {
    Free(&t->matrices);
    Free(&t->vectors);
    t->x4 = 0;
    t->x0 = 0;
    t->x8 = 0;
    t->xc = 0;
    Clear__9ByteArrayFv(t->flags);
    for (u32 i = 0; i < t->count; i++) t->marks[i] = sda13_m7f96;
}
