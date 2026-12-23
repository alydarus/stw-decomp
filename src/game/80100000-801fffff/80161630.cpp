/* 80161630 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4GridFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Node { char p[8]; Node *x8; };
struct Cell_801619e0 { Node *x0; Node *x4; u8 x8; ~Cell_801619e0(); };
struct Cell_80161b78 { Node *x0; Node *x4; u8 x8; ~Cell_80161b78(); };    /* same cell layout; SubB's array is destroyed with 80161b78 */
struct Sub {
    u16 w, h;
    Cell_801619e0 *c;
    ~Sub() {
        Cell_801619e0 *e;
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
    Cell_80161b78 *c;
    ~SubB() {
        u16 i;
        u16 j;
        Cell_80161b78 *e;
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
