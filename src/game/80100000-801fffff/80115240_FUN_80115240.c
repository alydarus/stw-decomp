/* FUN_80115240 @ 80115240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80115260 compute the pre-start sentinel as an address, never dereferenced here. */
/* 80112424 advances by 0x18 and follows next, as 800ffe68 does for actions. The address before data is a sentinel (80101b1c). */
#include "match/ctx.h"

struct Element {
    char bytes[0x18];
};

struct Block {
    struct Element *data;
    struct Block *next;
    struct Block *prev;
    u32 room;
    u32 count;
};

struct Iterator {
    struct Element *at;
    u32 before;
    struct Element *past;
    struct Block *prev;
    struct Block *next;
};

void fn_80115240(struct Iterator *it, struct Block *block) {
    it->at = block->count ? block->data : NULL;
    it->before = (u32)block->data - sizeof(struct Element);
    it->past = block->data + block->count;
    it->prev = block->prev;
    it->next = block->next;
}
