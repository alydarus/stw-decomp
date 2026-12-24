/* 80171c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__19Ent_CHARACTER_GROUPFiiUiiUc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Ent_CHARACTER;
struct SpawnPointArray {
    Ent_CHARACTER **data;
    int count;
};
struct Ent_CHARACTER_GROUP {    /* vtable 0x8032C214 */
    char p0[0x14];
    SpawnPointArray points;
    int x1c, x20;
    u32 pointCount;
    int x28, x2c;
    u8 x30;
    void init(int a, int b, u32 n, int c, u8 d);
};
extern "C" void SpawnPointArray_Alloc(SpawnPointArray *, int n, const char *name);    /* allocates n entries */
void Ent_CHARACTER_GROUP::init(int a, int b, u32 n, int c, u8 d) {
    x1c = a;
    x20 = b;
    pointCount = n;
    x28 = c;
    x30 = d;
    SpawnPointArray_Alloc(&points, n, 0);
}
