/* 8014e704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15HydraHeadEntityFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
struct Vec4 { float x, y, z, w; Vec4(); };
/* the base order: constructor 0x8002ea68, vtable 0x803145BC. f_<address> is the function that table holds in the slot;
   v29 (+7c) is the destructor and v35 (+94) is replaced by Ent_ACT_HYDRA_HEAD */
struct CharacterOrder {
    CharacterOrder(int, int);
    virtual void f_800666a4(); virtual void f_8002e550(); virtual void f_8002e554(); virtual void f_8002e558(); virtual void f_8002eb34();
    virtual void f_8002e560(); virtual void f_8002e564(); virtual void f_8002e568(); virtual void f_8002e56c(); virtual void f_8002e570();
    virtual void f_8002e5a0(); virtual void f_8002e5d0(); virtual void f_8002e600(); virtual void f_8002e630(); virtual void f_8002e660();
    virtual void f_8002e690(); virtual void f_8002e6c0(); virtual void f_8002e6f0(); virtual void f_8002e720(); virtual void f_8002e750();
    virtual void f_8002e780(); virtual void f_8002e7b0(); virtual void f_8002e7e0(); virtual void f_8002e810(); virtual void f_8002e840();
    virtual void f_8002e870(); virtual void f_8002e8a0(); virtual void f_8002e8d0(); virtual void f_8002e900(); virtual void v29();
    virtual void f_8002e45c(); virtual void f_8002e458(); virtual void f_8002e460(); virtual void f_8002e464(); virtual void f_8002e46c();
    virtual void v35();
    char p4[0x88];
};
/* vtable 0x80323D34 */
struct Ent_ACT_HYDRA_HEAD : CharacterOrder { Vec4 arr[40]; float f[40]; u8 b[40]; Ent_ACT_HYDRA_HEAD() : CharacterOrder(0x3b, 0) { signed char i; for (i = 0; i < 40; i++) { arr[i].x = 0.0f; arr[i].y = 0.0f; arr[i].z = 0.0f; b[i] = 0; f[i] = 1.0f; } v35(); } virtual void v29(); /* 0x80156068 */ virtual void v35(); /* 0x8014c780 */ };
struct HydraHeadEntity : Ent_ACT_HYDRA_HEAD { HydraHeadEntity(); virtual void v29(); /* 0x801560fc */ };    /* its table has the v35 of Ent_ACT_HYDRA_HEAD too */
HydraHeadEntity::HydraHeadEntity() {}
