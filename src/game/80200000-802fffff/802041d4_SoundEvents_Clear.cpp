/* SoundEvents_Clear @ 802041d4  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* GC 8000540c returns the original destination and forwards the fill byte and length to 8000543c. The two calls clear the ranges +0x10..+0x90f and +0x918..+0x96c. */
#include "match/ctx.h"

struct Node { u32 x0, x4; Node *x8; };
extern "C" void Memory_Free(void *);
extern "C" void *memset(void *, int, u32);
struct List {
    Node *head, *next;
    u8 count;
    void clear() {
        while (head) {
            next = head->x8;
            Memory_Free(head);
            head = next;
        }
        head = 0;
        next = 0;
        count = 0;
    }
};
struct Grid {
    u16 rows, cols;
    List *lists;
    void clear() {
        for (u16 i = 0; i < rows; ++i) {
            for (u16 j = 0; j < cols; ++j) lists[j + i * cols].clear();
        }
    }
};
struct O {
    Grid x0, x8;
    u8 entries[0x900];
    int unread_910, unread_914;
    u8 unread_918[0x55];
};
extern "C" void SoundEvents_Clear(O *o) {
    o->unread_910 = -1;
    o->unread_914 = -1;
    o->x0.clear();
    o->x8.clear();
    memset(o->entries, 0, sizeof(o->entries));
    memset(o->unread_918, 0, sizeof(o->unread_918));
}
