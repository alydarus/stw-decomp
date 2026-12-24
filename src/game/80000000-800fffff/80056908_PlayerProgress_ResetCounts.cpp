/* 80056908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_ResetCounts */
/* Field names: arrows (8017896c adds the ammunition of a pickup); keys (8017896c: the key pickup). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { Bits x0; Bits x1; char p2[0x26]; int x28; int arrows; int x30; char p34[0x2b4]; u8 keys; u8 x2e9; };
extern "C" void PlayerProgress_ResetCounts(Progress *p) {
    p->x0.b6 = 0;
    p->x0.b5 = 0;
    p->x0.b4 = 0;
    p->x0.b3 = 0;
    p->x0.b2 = 0;
    p->x0.b1 = 0;
    p->x1.b6 = 0;
    p->arrows = 30;
    p->x28 = 0;
    p->x30 = 0;
    p->keys = 0;
    p->x2e9 = 0;
}
