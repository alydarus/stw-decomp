/* 80071ecc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_FindCharactersInRadius; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Cell::first at +0x100 from sibling 8007204c_Grid_FindEnemiesInCone.cpp. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x100]; Character *first; } Cell;
typedef struct N { struct N *next; Character *e; } N;
/* HitList of 800724c8: 170 nodes of 12 bytes, then these four */
typedef struct { char nodes[MAX_CHARACTERS * 12]; N *free; N *head; unsigned int capacity; int maximum; } L;
/* Radius in f1 as at 80071c04 and caller 801283a0. */
extern void Grid_GetCellsInRadius(void *, const V3 *, float, Cell **, int, u8 *);
extern void HitList170_Init(L *, u8);
extern u8 HitList170_Insert(L *, Character *, float);
void Grid_FindCharactersInRadius(void *a, const V3 *p, Character **out, u8 *cnt, int max, float r) {
    u8 n;
    Cell *cells[0x19];
    L l;
    Character *e;
    float d;
    float r2 = r * r;
    u8 i;
    N *k;
    n = 0;
    Grid_GetCellsInRadius(a, p, r, cells, 0x19, &n);
    HitList170_Init(&l, max);
    for (i = 0; i < n; i++) {
        for (e = cells[i]->first; e; e = e->link.next) {
            float dx, dy, dz;
            dz = e->pos.z - p->z;
            dy = e->pos.y - p->y;
            dx = e->pos.x - p->x;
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
