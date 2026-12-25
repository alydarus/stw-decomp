/* 80171c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__19Ent_CHARACTER_GROUPFiiUiiUc */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct SpawnPointArray {
    Shared_Ent_CHARACTER **data;
    int count;
};
/* the shared class with the member function of this file */
struct Ent_CHARACTER_GROUP : Shared_Ent_CHARACTER_GROUP {    /* vtable 0x8032C214 */
    void init(int a, int b, u32 n, int c, u8 d);
};
extern "C" void SpawnPointArray_Alloc(SpawnPointArray *, int n, const char *name);    /* allocates n entries */
void Ent_CHARACTER_GROUP::init(int a, int b, u32 n, int c, u8 d) {
    char_type = a;
    active = b;
    point_count = n;
    x28 = c;
    x30 = d;
    SpawnPointArray_Alloc((SpawnPointArray *)&points, n, 0);
}
