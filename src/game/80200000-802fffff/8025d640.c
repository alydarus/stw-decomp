/* 8025d640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025d640 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x234]; struct F8 f234; char p235[0x24c - 0x235]; struct F8 f24c; struct F8 f24d; char p24e[0x254 - 0x24e]; int x254; char p258[0x30c - 0x258]; struct F8 f30c; char p30d[0x320 - 0x30d]; float x320; } E;
typedef struct { char p[0xfc]; E *xfc; } C;
typedef struct { char p[0x28]; C *x28; E *x2c; char p30[4]; void *x34; u16 x38; char p3a[2]; E *x3c; char p40[0x58 - 0x40]; u32 x58; char p5c[0x7c - 0x5c]; struct F8 f7c; } O;
extern void fn_8025d7ec(O *);
extern void fn_8025de68(O *);
extern void fn_8025dd8c(O *);
extern void fn_8025d898(O *);
extern void fn_8025dc34(O *);
extern u8 attacker_in_front_of(E *, E *, float);
extern void Stop__10MoveModuleFv(void *);
static inline u8 busy(O *o) {
    u8 r = 1;
    E *b = o->x28->xfc;
    if (!b->f24c.a2) if (!b->f24c.a1) r = 0;
    return r;
}
void fn_8025d640(O *o) {
    E *e;
    if (!busy(o) && o->f7c.a2 && !(e = o->x2c)->f234.a0 && (e->x254 == 0x3d || e->f30c.a5)) {
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
        o->f7c.a2 = 0;
    }
    if (!busy(o)) return;
    o->f7c.a2 = 0;
    o->x38 = 0;
    switch (o->x58) {
    case 0x12:
        return;
    case 4:
        fn_8025d7ec(o);
        break;
    case 3:
        fn_8025de68(o);
        break;
    case 5:
        fn_8025dd8c(o);
        break;
    case 7:
        fn_8025d898(o);
        break;
    case 6:
        {
            E *q = o->x3c;
            E *t;
            if (q->f30c.a2 || (t = o->x2c)->x320 > 9.0f || !attacker_in_front_of(t, q, 0.0f)) fn_8025d898(o);
            else fn_8025dc34(o);
        }
        break;
    case 0:
    case 1:
        break;
    default:
        Stop__10MoveModuleFv(o->x34);
        break;
    }
}
