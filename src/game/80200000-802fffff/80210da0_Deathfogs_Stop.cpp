/* Deathfogs_Stop @ 80210da0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a near match)
 * Releases element *h (0x1b58 bytes) of the pool: clears the +0x94 flag of 20 records (stride 0x98, first record at +0x384),
 * frees its handle at +0xc through the small-data object (SpriteEffectsManager_IsValidHandle / SpriteEffectsManager_RemoveEffect), calls SoundSystem_PlayStreamAt(0x73,
 * +0x1b48), removes it from the live list (swap with the last, count re-read after the decrement) and sets *h = -1.
 * Grey decisions: (1) the record clear is a static inline taking the record base. Evidence: init__1SFi has the same
 * loop inlined (0x80210aa8..0x80210ac4: zero in one register copied with mr into the offset, add, stw 0x418); written
 * directly here the zero and the offset come out the other way round (li/mr swapped). (2) inside it the records are
 * addressed through a char * view: the DOL adds the scaled offset to the element and stores with the +0x418
 * displacement (0x80210dd8/0x80210de0); plain indexing leaves 2 words different.
 * SpriteEffectsManager_IsValidHandle returns u8 here (clrlwi. at 0x80210df4; published as s32); 80194268..274 computes a 0/1 predicate on the handle.
 * The vector passed at 80210e08 is read as four floats at 80159c64..78. */
#include "match/ctx.h"

typedef struct Rec { char p0[0x94]; int active; } Rec;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Elem {
    char p0[0xc];
    int handle;
    char p10[0x384 - 0x10];
    Rec recs[20];
    char pf64[0x1b48 - 0xf64];
    V4 at1b48;
} Elem;
typedef struct Pool {
    char p0[4];
    int live;
    Elem *elems;
    Elem **list;
} Pool;

extern "C" {
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *o, int h);
void SpriteEffectsManager_RemoveEffect(void *o, int *h);
void SoundSystem_PlayStreamAt(int k, V4 *v);
}

static inline void clear_recs(Rec (&records)[20])
{
    int i;

    for (i = 0; i < 20; i++) {
        Rec *record = reinterpret_cast<Rec *>(reinterpret_cast<char *>(&records) + i * sizeof(Rec));
        record->active = 0;
    }
}

extern "C" void Deathfogs_Stop(Pool *p, int *h)
{
    Elem *e = &p->elems[*h];
    int i;

    clear_recs(e->recs);
    if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->handle)) {
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle);
    }
    SoundSystem_PlayStreamAt(0x73, &e->at1b48);
    for (i = 0; i < p->live; i++) {
        if (p->list[i] == e) {
            p->live--;
            if (i != p->live) {
                Elem *last = p->list[p->live];
                p->list[p->live] = p->list[i];
                p->list[i] = last;
            }
            break;
        }
    }
    *h = -1;
}
