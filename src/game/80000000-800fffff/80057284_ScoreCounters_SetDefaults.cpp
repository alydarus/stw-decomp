/* 80057284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreCounters_SetDefaults */
//CPP
#include "match/ctx.h"

/* Fills a table with its default values: 15 entries of { id, 0, int, 0.0f, float, 0 } and 4 entries of { id, 0.0f, three floats }.
   The order of the assignments is the store order of the DOL (0x800572bc ff.); both helpers run over every entry in id order. */
typedef unsigned char u8;
struct Entry { int id, x4, x8; float xc, x10; u8 x14; };
struct Group { int id; float x4, x8, xc, x10; };
struct Table {
    int count;
    Entry entry[15];
    float x16c;
    Group group[4];
    float x1c0;
    int x1c4;
    float x1c8, x1cc;
    int x1d0, x1d4;
};
inline void setEntry(Table *t, int id, int x8, float x10) {
    Entry *e = &t->entry[id];
    e->xc = 0.0f;
    e->x4 = 0;
    e->x14 = 0;
    e->id = id;
    e->x10 = x10;
    e->x8 = x8;
}
inline void setGroup(Table *t, int id, float x8, float xc, float x10) {
    Group *g = &t->group[id];
    g->id = id;
    g->x4 = 0.0f;
    g->x8 = x8;
    g->xc = xc;
    g->x10 = x10;
}
extern "C" void ScoreCounters_SetDefaults(Table *t) {
    t->x1c4 = 0;
    t->x16c = 0.0f;
    t->count = 15;
    t->x1c0 = 0.0f;
    t->x1d0 = 0;
    t->x1c8 = 0.0f;
    t->x1cc = 0.0f;
    t->x1d4 = 0;
    setEntry(t, 0, 5, 0.3f);
    setEntry(t, 1, 3, 3.0f);
    setEntry(t, 2, 2, 5.0f);
    setEntry(t, 3, 4, 3.0f);
    setEntry(t, 4, 3, 2.0f);
    setEntry(t, 5, 2, 5.0f);
    setEntry(t, 6, 4, 2.0f);
    setEntry(t, 7, 5, 1.5f);
    setEntry(t, 8, 1, 5.0f);
    setEntry(t, 9, 1, 3.0f);
    setEntry(t, 10, 1, 3.0f);
    setEntry(t, 11, 1, 3.0f);
    setEntry(t, 12, 3, 2.0f);
    setEntry(t, 13, 2, 4.0f);
    setEntry(t, 14, 0, 0.0f);
    setGroup(t, 0, 0.3f, 30.0f, 100.0f);
    setGroup(t, 1, 0.7f, 40.0f, 100.0f);
    setGroup(t, 2, 1.5f, 50.0f, 100.0f);
    setGroup(t, 3, 3.0f, 70.0f, 100.0f);
}
