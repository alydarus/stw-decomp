/* 80161630 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4GridFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
#include "include/sound.h"
struct SoundTriggerCell : SoundTableCell { ~SoundTriggerCell(); };
struct SoundDef3DCell : SoundTableCell { ~SoundDef3DCell(); };    /* same cell layout; SubB's array is destroyed with 80161b78 */
struct Sub {
    u16 rows, columns;
    SoundTriggerCell *cells;
    ~Sub() {
        SoundTriggerCell *e;
        u16 i, j;
        for (i = 0; i < rows; i++) {
            for (j = 0; j < columns; j++) {
                e = &cells[j + i * columns];
                while (e->first) {
                    e->last = e->first->next;
                    delete e->first;
                    e->first = e->last;
                }
                e->first = 0;
                e->last = 0;
                e->count = 0;
            }
        }
        delete[] cells;
    }
};
struct SubB {
    u16 rows, columns;
    SoundDef3DCell *cells;
    ~SubB() {
        u16 i;
        u16 j;
        SoundDef3DCell *e;
        for (i = 0; i < rows; i++) {
            for (j = 0; j < columns; j++) {
                e = &cells[j + i * columns];
                while (e->first) {
                    e->last = e->first->next;
                    delete e->first;
                    e->first = e->last;
                }
                e->first = 0;
                e->last = 0;
                e->count = 0;
            }
        }
        delete[] cells;
    }
};
struct Grid { SubB a; Sub b; ~Grid(); };
Grid::~Grid() {}
