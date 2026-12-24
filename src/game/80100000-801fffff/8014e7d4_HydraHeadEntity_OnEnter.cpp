/* 8014e7d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnter__15HydraHeadEntityFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Character;
struct HydraHeads;    /* keeps the order of the hydra heads, the only one is returned by 0x80155e18 */
struct HydraHeadEntity {    /* vtable 0x80323A9C */
    char p0[0x20];
    Character *character;
    char p24[0x5c - 0x24];
    u8 x5c;
    void OnEnter();    /* vtable slot 0x124: put into the list of active entities */
};
extern "C" HydraHeads *fn_80155e18(void);
extern "C" int fn_80149514(HydraHeads *, Character *, HydraHeadEntity *);
void HydraHeadEntity::OnEnter() { x5c = fn_80149514(fn_80155e18(), character, this); }
