/* fn_800e38f8 @ 800e38f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800e3958..800e397c iterates records of stride eight and reads the halfword at +4.
 * 8027a8e8, 801c03f8, 80245638 and 80242768 repeat the same release sequence, with the type-specific destructor for +8.
 * The loop is written as an inline here. Its original source boundary is inferred. Reviewed by GPT-6.2 Astra.
 * Callee contracts: 80268d78 takes the block to free (void *, as in its source); 802c2f6c is
 * __destroy_new_array with the destructor address, as in the published 801aa160; i1 is 800a9508 (table, index). */
/* GC 800e3704 constructs emitters and the track pointer array (800e3b34). 800e3310 allocates entries, used and subs in the pool at +0x10. */
#include "match/ctx.h"

typedef struct { void *buf; u16 slot, idx; } Handle;
typedef struct Emitter Emitter;
typedef struct {
    char p0[8];
    Emitter *emitters;
    Emitter **track;
    char p10[0xc];
    int count;
    Handle *entries;
    u8 *used;
    Handle *subs;
} TrackSet;

extern char D_8038b774[];
extern "C" void __destroy_new_array(void *, void *(*)(void *, s16));
extern "C" void fn_80268d78(void *);
extern "C" void i1(void *, int);
extern "C" void *FUN_800e5020(void *, s16);
extern "C" void *FUN_80074914(void *, s16);

/* Hands every entry's id at +0x4 to i1 on the table at 0x8038b774. */
static inline void releaseSlots(TrackSet *o) {
    int i;

    for (i = 0; i < o->count; i++) {
        i1(D_8038b774, o->entries[i].slot);
    }
}

extern "C" void fn_800e38f8(TrackSet *o) {
    if (o->emitters) {
        __destroy_new_array(o->emitters, FUN_800e5020);
        o->emitters = 0;
    }
    if (o->track) {
        fn_80268d78(o->track);
        o->track = 0;
    }
    releaseSlots(o);
    if (o->entries) {
        __destroy_new_array(o->entries, FUN_80074914);
        o->entries = 0;
    }
    if (o->subs) {
        __destroy_new_array(o->subs, FUN_80074914);
        o->subs = 0;
    }
    if (o->used) {
        fn_80268d78(o->used);
        o->used = 0;
    }
}
