/* 80071ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_FindCharactersInRadius; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Cell::first at +0x100 from sibling 8007204c_Grid_FindEnemiesInCone.cpp. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct E { char p[0x14]; float x, y, z; char p20[0x61c - 0x20]; struct E *next; } E;
typedef struct { char p[0x100]; E *first; } Cell;
typedef struct N { struct N *next; E *e; } N;
typedef struct { char p[0x7fc]; N *head; } L;
/* Radius in f1 as at 80071c04 and caller 801283a0. */
extern void Grid_GetCellsInRadius(int, const V3 *, float, Cell **, int, u8 *);
extern void HitList170_Init(L *, u8);
extern u8 HitList170_Insert(L *, E *, float);
void Grid_FindCharactersInRadius(int a, const V3 *p, E **out, u8 *cnt, int max, float r) {
    u8 n;
    Cell *cells[0x19];
    L l;
    E *e;
    float d;
    float r2 = r * r;
    u8 i;
    N *k;
    n = 0;
    Grid_GetCellsInRadius(a, p, r, cells, 0x19, &n);
    HitList170_Init(&l, max);
    for (i = 0; i < n; i++) {
        for (e = cells[i]->first; e; e = e->next) {
            float dx, dy, dz;
            dz = e->z - p->z;
            dy = e->y - p->y;
            dx = e->x - p->x;
            d = dx * dx + dy * dy + dz * dz;
            if (d < r2) {
                if (!HitList170_Insert(&l, e, d)) r2 = d;
            }
        }
    }
    *cnt = 0;
    for (k = l.head; k && *cnt < (u8)max; k = k->next) {
        out[*cnt] = k->e;
        (*cnt)++;
    }
}
