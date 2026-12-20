/* 8004a5fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004a5fc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x232]; u8 x232; } T;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0xc4 - 0x20]; int xc4; char pc8[0x232 - 0xc8]; u8 x232; char p233[0x310 - 0x233]; char x310[0x548 - 0x310]; void *x548; } O;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; } P;
extern unsigned D_8038ca98[];
extern T *sda_m7708;
extern u8 fn_800a1884(void *, int);
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline unsigned ally2(O *a, T *b) { return ally(a->x232, b->x232); }
static inline u8 kind(O *o) {
    u8 r;
    switch (o->xc4) {
    case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
u8 fn_8004a5fc(O *o, P *t) {
    float dx, dz;
    if (o->x548 == 0) return 0;
    dz = o->x1c - t->x1c;
    dx = o->x14 - t->x14;
    if (kind(o) || !ally2(o, sda_m7708)) {
        if (!fn_800a1884(o->x310, (int)(t)) && dx * dx + dz * dz > 6.0f) return 0;
        return 1;
    }
    return 0;
}
