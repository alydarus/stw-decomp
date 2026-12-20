/* 80049794 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80049794 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x232]; u8 x232; } T;
typedef struct { char p[0x24]; T *x24; char p28[4]; T *x2c; } Q;
typedef struct { u8 x0; char p[0x103]; Q *x104; } P;
typedef struct { char p[0xc4]; int xc4; char pc8[0x231 - 0xc8]; u8 x231; u8 x232; struct F8 x233; char p234; struct F8 x235; char p236[0x310 - 0x236]; char x310[0x548 - 0x310]; P *x548; } O;
extern unsigned D_8038ca98[];
extern void fn_800ab484(unsigned *, u8, u8);
extern void fn_8012aa80(Q *, int, int, int);
extern void fn_800a0dc8(void *);
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline void team(O *o, int t) {
    P *p;
    if (o->x232 == t) return;
    o->x231 = o->x232;
    fn_800ab484(D_8038ca98, o->x232, t);
    o->x232 = t;
    if (o->xc4 != 1 && o->xc4 != 0x43 && o->xc4 != 0x44 && o->xc4 != 0x45 && o->xc4 != 0x27 && o->xc4 != 0x26 && o->xc4 != 0x3f && o->xc4 != 0x48) {
        o->x235.a1 = D_8038ca98[(u8)t] >> 1;
    }
    p = o->x548;
    if (p != 0 && p->x0 != 0 && p->x104->x2c != 0) {
        if (!ally(p->x104->x2c->x232, p->x104->x24->x232)) fn_8012aa80(p->x104, 0, 1, 0);
    }
    fn_800a0dc8(o->x310);
}
void fn_80049794(O *o) {
    o->x233.a1 = 1;
    team(o, 0x13);
}
