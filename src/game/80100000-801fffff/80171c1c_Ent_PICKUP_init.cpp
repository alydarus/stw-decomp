/* 80171c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__15Entity_8032C214FiiUiiUc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Entity_8032C0F4;
struct SpawnPointArray {
    Entity_8032C0F4 **data;
    int count;
};
struct Entity_8032C214 {    /* vtable 0x8032C214 */
    char p0[0x14];
    SpawnPointArray points;
    int x1c, x20;
    u32 pointCount;
    int x28, x2c;
    u8 x30;
    void Init(int a, int b, u32 n, int c, u8 d);
};
extern "C" void fn_801744b0(SpawnPointArray *, int n, const char *name);    /* allocates n entries */
void Entity_8032C214::Init(int a, int b, u32 n, int c, u8 d) {
    x1c = a;
    x20 = b;
    pointCount = n;
    x28 = c;
    x30 = d;
    fn_801744b0(&points, n, 0);
}
