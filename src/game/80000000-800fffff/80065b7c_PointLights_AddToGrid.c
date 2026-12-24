/* 80065b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointLights_AddToGrid; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
extern int *sda13_m7538;
extern void Grid_GetCellsInRadius(int *, void *, f32, int *, int, u8 *);
extern void GridElement_add_light(void *, int);
void PointLights_AddToGrid(void *a, int b, void *c, f32 r) {
    u8 cnt;
    void *arr[9];
    s8 i;
    Grid_GetCellsInRadius(sda13_m7538, c, r, arr, 9, &cnt);
    for (i = 0; i < cnt; i++) GridElement_add_light(arr[i], b);
}
