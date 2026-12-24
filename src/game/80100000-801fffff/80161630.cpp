/* 80161630 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4GridFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Node { char p[8]; Node *x8; };
struct SoundTriggerCell { Node *x0; Node *x4; u8 x8; ~SoundTriggerCell(); };
struct SoundDef3DCell { Node *x0; Node *x4; u8 x8; ~SoundDef3DCell(); };    /* same cell layout; SubB's array is destroyed with 80161b78 */
struct Sub {
    u16 w, h;
    SoundTriggerCell *c;
    ~Sub() {
        SoundTriggerCell *e;
        u16 i, j;
        for (i = 0; i < w; i++) {
            for (j = 0; j < h; j++) {
                e = &c[j + i * h];
                while (e->x0) {
                    e->x4 = e->x0->x8;
                    delete e->x0;
                    e->x0 = e->x4;
                }
                e->x0 = 0;
                e->x4 = 0;
                e->x8 = 0;
            }
        }
        delete[] c;
    }
};
struct SubB {
    u16 w, h;
    SoundDef3DCell *c;
    ~SubB() {
        u16 i;
        u16 j;
        SoundDef3DCell *e;
        for (i = 0; i < w; i++) {
            for (j = 0; j < h; j++) {
                e = &c[j + i * h];
                while (e->x0) {
                    e->x4 = e->x0->x8;
                    delete e->x0;
                    e->x0 = e->x4;
                }
                e->x0 = 0;
                e->x4 = 0;
                e->x8 = 0;
            }
        }
        delete[] c;
    }
};
struct Grid { SubB a; Sub b; ~Grid(); };
Grid::~Grid() {}
