/* Skeleton_Load @ 8003b2c8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Skeleton: the constructor 8003b85c passes itself here; names from skeleton_generated.h. */
#include "match/ctx.h"
typedef struct { int id; short h4; short h6; } E;
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct Skeleton Skeleton;
typedef struct { int a, b; } S8;
typedef struct { E *r[4]; } Row;
extern Row D_80336fc8[];
extern S8 sda_m7790;
extern void Skeleton_LoadBns(Skeleton *, void *);
extern void *memset(void *, int, unsigned long);
extern void *AnimDb_Load(S8 *, int, int);
void Skeleton_Load(Skeleton *o, int a, void *b) {
    u8 seen[0x184];
    int j;
    int id;
    E *l;
    int k;
    E **row;
    u8 i;
    E *e;
    o->battle_table = a;
    Skeleton_LoadBns(o, b);
    memset(seen, 0, 0x184);
    row = D_80336fc8[a].r;
    for (i = 0; i < 4; i++) {
        l = row[i];
        if (l) {
            for (j = 0; (k = (e = &l[j])->id) != 0x184; j++) {
                if (e->h4 && !seen[k]) {
                    id = e->id;
                    o->anim_data[id] = AnimDb_Load(&sda_m7790, e->h4, o->battle_table);
                }
                seen[e->id] = 1;
            }
        }
    }
}