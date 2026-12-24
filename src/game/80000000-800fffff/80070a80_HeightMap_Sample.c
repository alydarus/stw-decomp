/* 80070a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HeightMap_Sample */
#include "match/ctx.h"
/* bilinear blend inside a grid of rows of five floats: (u, v) pick the lower or the upper triangle of a cell */
typedef struct { f32 f[5]; } Row;
f32 HeightMap_Sample(Row *rows, int row, int col, f32 u, f32 v) {
    f32 base, corner, edge;
    if (u + v < 1.0f) {
        f32 a = rows[row].f[col + 1];
        f32 b = rows[row].f[col + 2];
        f32 c = rows[row].f[col + 6];
        base = a;
        corner = c;
        edge = b - a;
    } else {
        f32 d = rows[row].f[col + 7];
        f32 c = rows[row].f[col + 6];
        f32 b = rows[row].f[col + 2];
        v = 1.0f - v;
        base = b;
        corner = d;
        edge = c - d;
    }
    return v * edge + (u * (corner - base) + base);
}
