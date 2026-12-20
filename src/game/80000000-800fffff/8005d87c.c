/* 8005d87c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005d87c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Ent { char p0[0x588]; int *ids; char p58c[4]; float *vals; char p594[4]; int n; int cap; } Ent;
typedef struct It { char p0[4]; float x4; char p8[8]; u8 x10, x11, x12, x13; u8 nb[0xf]; u8 cnt; float d[15]; } It;
typedef struct O { Ent **ents; char p4[0xc]; u32 n; char p14[0x4b8]; It *it; } O;
extern int D_8038ca98[];
extern const float sda2_m7304;
extern float fn_80012ad0(float *);

static inline Ent *ent(O *o, u8 k) { return o->ents[k]; }
static inline u8 push(Ent *e, float v, int id) {
    if (e->n == e->cap) return 0;
    e->vals[e->n] = v;
    { int n = e->n++; e->ids[n] = id; }
    return 1;
}

void fn_8005d87c(O *o)
{
    u32 i;
    for (i = 0; i < o->n; i++) {
        It *a = &o->it[i];
        Ent *e;
        It *c;
        int j;
        if (a->x10 || a->x11 || a->x12) continue;
        e = o->ents[i];
        e->n = 0;
        c = &o->it[i];
        for (j = 0; j < o->it[i].cnt; j++) {
            It *b;
            int k;
            float d;
            k = o->it[i].nb[j];
            b = &o->it[k];
            if (!((1 << b->x13) & D_8038ca98[o->it[i].x13])) continue;
            d = c->x4 - b->x4;
            if (fn_80012ad0(&d) > sda2_m7304) continue;
            { float v = o->it[i].d[j]; int id = (int)ent(o, k); if (!push(e, v, id)) break; }
        }
    }
}
