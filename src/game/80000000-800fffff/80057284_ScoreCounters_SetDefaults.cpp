/* 80057284 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreCounters_SetDefaults */
/* Field names: entry, clock, ratio, hits and chain as in 80057c50; the four grades, best_grade and grade_time as in 80058a28 */
//CPP
#include "match/ctx.h"

/* Fills a table with its default values: 15 entries of { id, 0, int, 0.0f, float, 0 } and 4 entries of { id, 0.0f, three floats }.
   The order of the assignments is the store order of the DOL (0x800572bc ff.); both helpers run over every entry in id order. */
typedef unsigned char u8;
struct Entry { int id, runs, limit; float last, window; u8 over; };
struct Group { int id; float level, decay, threshold, maximum; };
struct Table {
    int count;
    Entry entry[15];
    float level_sum;
    Group group[4];
    float clock;
    int best_grade;
    float grade_time, ratio;
    int hits, chain;
};
inline void setEntry(Table *t, int id, int limit, float window) {
    Entry *e = &t->entry[id];
    e->last = 0.0f;
    e->runs = 0;
    e->over = 0;
    e->id = id;
    e->window = window;
    e->limit = limit;
}
inline void setGroup(Table *t, int id, float decay, float threshold, float maximum) {
    Group *g = &t->group[id];
    g->id = id;
    g->level = 0.0f;
    g->decay = decay;
    g->threshold = threshold;
    g->maximum = maximum;
}
extern "C" void ScoreCounters_SetDefaults(Table *t) {
    t->best_grade = 0;
    t->level_sum = 0.0f;
    t->count = 15;
    t->clock = 0.0f;
    t->hits = 0;
    t->grade_time = 0.0f;
    t->ratio = 0.0f;
    t->chain = 0;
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
