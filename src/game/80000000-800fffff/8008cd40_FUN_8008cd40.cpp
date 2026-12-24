/* 8008cd40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Finish__4PathFv */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

typedef unsigned char u8;
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    void Finish();
};
void Path::Finish() {
    flags76.b6 = 1;
    flags77.b0 = 1;
    flags76.b7 = 0;
    flags76.b5 = 0;
}
