/* 80168534 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__11PushCounterFf */
//CPP
#include "match/ctx.h"

typedef float f32;
/* counts how long the stick is pushed over */
struct PushCounter {
    char p0[8];
    f32 limit;
    int count;
    int maximum;
    void Update(f32 value);
};
void PushCounter::Update(f32 value) {
    if (value >= limit) count++;
    else if (value <= -limit) count++;
    else count -= 2;
    count = count < 0 ? 0 : count > maximum ? maximum : count;
}
