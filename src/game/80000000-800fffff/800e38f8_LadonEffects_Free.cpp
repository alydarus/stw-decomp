/* LadonEffects_Free @ 800e38f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 800e3958..800e397c iterates records of stride eight and reads the halfword at +4.
 * 8027a8e8, 801c03f8, 80245638 and 80242768 repeat the same release sequence, with the type-specific destructor for +8.
 * The loop is written as an inline here. Its original source boundary is inferred. Reviewed by GPT-6.2 Astra.
 * Callee contracts: 80268d78 takes the block to free (void *, as in its source); 802c2f6c is
 * __destroy_new_array with the destructor address, as in the published 801aa160; SpriteManager_Free is 800a9508 (table, index). */
#include "match/ctx.h"

/* 8-byte entry: id at +0x4 (lhzx at i*8 + 4). */
typedef struct {
    char pad0[4];
    u16 x4;
    char pad6[2];
} E800e38f8;

typedef struct {
    char pad0[8];
    void *effects;    /* 800e3704 */
    void *slots;
    char pad10[0xc];
    int count;    /* from here on: 800e3310 */
    E800e38f8 *entries;
    void *used;
    E800e38f8 *subs;
} S800e38f8;

extern char D_8038b774[];
extern "C" void __destroy_new_array(void *, void *(*)(void *, s16));
extern "C" void Memory_Free(void *);
extern "C" void SpriteManager_Free(void *, int);
extern "C" void *__dt__7EmitterFv(void *, s16);
extern "C" void *__dt__10SpritePageFv(void *, s16);

/* Hands every entry's id at +0x4 to SpriteManager_Free on the table at 0x8038b774. */
static inline void FreeEntries(S800e38f8 *o) {
    int i;

    for (i = 0; i < o->count; i++) {
        SpriteManager_Free(D_8038b774, o->entries[i].x4);
    }
}

extern "C" void LadonEffects_Free(S800e38f8 *o) {
    if (o->effects) {
        __destroy_new_array(o->effects, __dt__7EmitterFv);
        o->effects = 0;
    }
    if (o->slots) {
        Memory_Free(o->slots);
        o->slots = 0;
    }
    FreeEntries(o);
    if (o->entries) {
        __destroy_new_array(o->entries, __dt__10SpritePageFv);
        o->entries = 0;
    }
    if (o->subs) {
        __destroy_new_array(o->subs, __dt__10SpritePageFv);
        o->subs = 0;
    }
    if (o->used) {
        Memory_Free(o->used);
        o->used = 0;
    }
}
