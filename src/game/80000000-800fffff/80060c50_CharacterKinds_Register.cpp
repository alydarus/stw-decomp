/* CharacterKinds_Register @ 80060c50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct P { char d[0x2c]; };
struct B1 { int x; }; struct B2 { int x; }; struct B3 { int x; }; struct B4 { int x; }; struct B5 { int x; };
struct O : P, B1, B2, B3, B4, B5 {};
extern "C" void CharacterKinds_SetTable1(B1 *); extern "C" void CharacterKinds_SetTable2(B2 *); extern "C" void CharacterKinds_SetTable3(B3 *); extern "C" void CharacterKinds_SetTable0(B4 *); extern "C" void CharacterKinds_SetTable4(B5 *);
extern unsigned char cnt_804786be;
extern "C" void CharacterKinds_Register(O *o) {
    CharacterKinds_SetTable1(o); CharacterKinds_SetTable2(o); CharacterKinds_SetTable3(o); CharacterKinds_SetTable0(o); CharacterKinds_SetTable4(o);
    cnt_804786be++;
}
