/* 80071d2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80071d2c; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Character fields pos_x/y/z (+0x14..+0x1c) and char_type (+0xc4) from include/include/character_generated.h;
   Cell::first (+0x100) and next_in_cell (+0x61c) from sibling 8007204c_Grid_FindEnemiesInCone.cpp. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct Character { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0xc4 - 0x20]; int char_type; char pc8[0x233 - 0xc8]; F8 f233; char p234[5]; F8 f239; char p23a[0x352 - 0x23a]; F8 f352; char p353[0x61c - 0x353]; struct Character *next_in_cell; } Character;
typedef struct { char p[0x100]; Character *first; } Cell;
typedef struct N { struct N *x0; Character *x4; } N;
typedef struct { char p[0x7fc]; N *head; char pad[0x10]; } L;
/* Radius in f1 as at 80071c04 and caller 801283a0. */
extern void Grid_GetCellsInRadius(void *, const V3 *, float, Cell **, int, u8 *);
extern void HitList170_Init(L *, u8);
extern u8 HitList170_Insert(L *, Character *, float);
void fn_80071d2c(void *w, V3 *p, Character **out, u8 *cnt, int max, float r) {
    u8 n;
    Cell *buf[0x19];
    L lst;
    Character *e;
    float d2;
    float r2 = r * r;
    u8 i;
    N *nd;
    n = 0;
    Grid_GetCellsInRadius(w, p, r, buf, 0x19, &n);
    HitList170_Init(&lst, max);
    for (i = 0; i < n; i++) {
        for (e = buf[i]->first; e; e = e->next_in_cell) {
            u8 ok = 0;
            float dz, dx, dy;
            if (e->f352.a1 && e->f352.a2) ok = 1;
            if (!ok) continue;
            if (e->f239.a6) continue;
            if (e->f233.a1) continue;
            if (e->char_type == 0x11 || e->char_type == 0x33) continue;
            dy = e->pos_y - p->y;
            dx = e->pos_x - p->x;
            dz = e->pos_z - p->z;
            d2 = dz * dz + (dx * dx + dy * dy);
            if (d2 < r2) {
                if (!HitList170_Insert(&lst, e, d2)) r2 = d2;
            }
        }
    }
    *cnt = 0;
    for (nd = lst.head; nd && *cnt < (u8)max; nd = nd->x0) {
        out[*cnt] = nd->x4;
        (*cnt)++;
    }
}
