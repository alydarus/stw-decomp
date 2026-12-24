/* 80160b00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80160b00 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void __destroy_new_array(void *array, void (*destroy)(void *, int));      /* __destroy_new_array */
extern "C" void __dt__18SoundTrigger2DCellFv(void *list, int);                                /* destructor of List */
struct Node { void *x0; void *x4; Node *next; };
struct List {
    Node *head;
    Node *next;
    u8 x8;
    void Clear() {
        while (head) {
            next = head->next;
            fn_80268d78(head);
            head = next;
        }
        head = 0;
        next = 0;
        x8 = 0;
    }
};
struct Table {
    u16 width;
    u16 height;
    List *lists;
};
extern "C" Table *fn_80160b00(Table *table, short del) {
    if (table) {
        for (u16 i = 0; i < table->width; i++) {
            for (u16 j = 0; j < table->height; j++) table->lists[j + i * table->height].Clear();
        }
        __destroy_new_array(table->lists, __dt__18SoundTrigger2DCellFv);
        if (del > 0) fn_80268d78(table);
    }
    return table;
}
