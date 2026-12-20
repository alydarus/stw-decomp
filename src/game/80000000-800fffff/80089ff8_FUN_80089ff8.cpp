/* 80089ff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__4PathFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Path {
    char p0[0x62];
    s16 x62, x64, x66, x68, x6a;
    u8 x6c;
    char p6d[0x7];
    s16 x74;
    Bits flags76, flags77;
    void Reset();    /* 0x80084c8c */
    void SetActive(bool on);    /* 0x8008ad54 */
    void Stop();
};
void Path::Stop() {
    flags76.b6 = 0;
    x6c = 0;
    SetActive(false);
    flags76.b4 = 0;
    flags76.b5 = 0;
    x74 = -2;
    Reset();
}
