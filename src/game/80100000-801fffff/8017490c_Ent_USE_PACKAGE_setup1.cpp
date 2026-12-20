/* 8017490c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__12MultiManagerFif */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct FloatArray { f32 *data; int count; };
struct IntArray { int *data; int count; };
struct ByteArray { u8 *data; int count; };
struct MultiManager {    /* vtable 0x8032D4D4 */
    char p0[0x20];
    int count;
    FloatArray times;
    IntArray targets;
    char p34[0x40 - 0x34];
    ByteArray flags;
    void Add(int target, f32 time);
};
void MultiManager::Add(int target, f32 time) {
    times.data[count] = time;
    targets.data[count] = target;
    flags.data[count] = 0;
    count++;
}
