/* 80160b00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2DTable_dtor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void __destroy_new_array(void *array, void (*destroy)(void *, int));      /* __destroy_new_array */
extern "C" void __dt__18SoundTrigger2DCellFv(void *list, int);                                /* destructor of List */
#include "include/sound.h"
struct List : SoundTableCell {
    void Clear() {
        while (first) {
            last = first->next;
            Memory_Free(first);
            first = last;
        }
        first = 0;
        last = 0;
        count = 0;
    }
};
extern "C" SoundTable *SoundTrigger2DTable_dtor(SoundTable *table, short del) {
    if (table) {
        for (u16 i = 0; i < table->rows; i++) {
            for (u16 j = 0; j < table->columns; j++) ((List *)table->cells)[j + i * table->columns].Clear();
        }
        __destroy_new_array(table->cells, __dt__18SoundTrigger2DCellFv);
        if (del > 0) Memory_Free(table);
    }
    return table;
}
