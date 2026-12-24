/* 800e51bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_ctor */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { u8 a, b, c; char p3; int d; char p8[0xc]; } E;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BF;
typedef struct {
    u8 x0; char p1[7]; char x8[8];
    E e[10];
    u8 xd8; char pd9[3]; u8 xdc, xdd, xde; char pdf;
    int xe0[7];
    int xfc; char p100[4]; int x104; int x108; int x10c; int x110; BF x114; char p115[7]; int x11c; char p120[4]; f32 x124; BF x128; char p129[3]; int x12c; u8 x130; char p131[3]; int x134; int x138;
} O;
extern char MsgSlot_ctor[];
void __construct_array(void *, void *, void *, int, int);
static inline O *init(O *o, int z) {
    s8 i;
    int k;
    o->x0 = 0;
    __construct_array(o->x8, MsgSlot_ctor, 0, 20, 10);
    o->xdc = 0;
    o->xdd = 0;
    o->xde = 0;
    for (i = z; i < 10; i++) { o->e[i].d = 1; o->e[i].a = 1; o->e[i].b = 0; o->e[i].c = 0; }
    o->x10c = 0;
    o->x110 = 0;
    o->x114.b0 = 0;
    o->x124 = 0.0f;
    o->x128.b1 = 0;
    o->x128.b5 = 0;
    o->x128.b6 = 0;
    o->x12c = 0;
    o->x130 = 0;
    o->x134 = 0;
    o->x138 = 0;
    for (k = 0; k < 7; k++) o->xe0[k] = 0;
    o->x104 = 0;
    o->x108 = 0;
    o->xfc = 0;
    o->x11c = 0;
    o->x128.b0 = 1;
    return o;
}
O *CombatManager_ctor(O *o) { return init(o, 0); }
