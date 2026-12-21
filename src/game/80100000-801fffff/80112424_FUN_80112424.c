/* FUN_80112424 @ 80112424  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80112458 compute the pre-start sentinel as an address, never dereferenced here. */
/* 80115240 and 801123e8 build the iterators. Like 800ffe68, this steps to the next nonempty block or stops at NULL. */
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

void fn_80112424(struct Iterator *it) {
    if (++it->at == it->past) {
        if (it->next && it->next->count) {
            it->before = (u32)it->next->data - sizeof(struct Element);
            it->past = it->next->data + it->next->count;
            it->at = (struct Element *)(it->before + sizeof(struct Element));
            it->prev = it->next->prev;
            it->next = it->next->next;
        } else {
            it->at = NULL;
        }
    }
}
