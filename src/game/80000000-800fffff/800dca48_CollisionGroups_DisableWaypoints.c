/* 800dca48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CollisionGroups_DisableWaypoints */
#include "match/ctx.h"
typedef struct 
{
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
} B8;
typedef struct 
{
    int w[3];
} W;
typedef struct 
{
    char p[0xc];
    int flags;
} Tp;
typedef struct 
{
    Tp **tp;
    int pad;
    int *idx;
    unsigned n;
    char pad2[0x20 - 0x10];
} E;
typedef struct 
{
    char p[0x1a];
    B8 f;
    char q[0x20 - 0x1b];
} Cell;
typedef struct 
{
    Cell *cells;
    unsigned x4;
} Tb;
typedef struct 
{
    E *e;
    unsigned n;
} G;
extern Tb sda_m733c;
static inline void inner(Tb *t, E *e, int z) {
    unsigned j;
    if (t->x4) {
        for (j = z; j < e->n; j++) {
            sda_m733c.cells[e->idx[j]].f.b0 = z;
        }
    }
}
void CollisionGroups_DisableWaypoints(G *g) {
    E *e;
    Tb *t;
    unsigned i;
    i = 0;
    t = &sda_m733c;
    for (; i < g->n; i++) {
        e = &g->e[i];
        if (!(e->tp[0]->flags & 1)) inner(t, e, 0);
    }
}
