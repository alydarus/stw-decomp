/* 80237278 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237278 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } B8;
typedef struct { char p[0x24]; float x24, x28, x2c, x30; char p34[0x44 - 0x34]; u8 b44; char p45[0x233 - 0x45]; B8 f233; B8 f234; char p235; B8 f236; char p237[0x564 - 0x237]; int x564; char p568[4]; B8 f56c; B8 f56d; } P;
typedef struct { B8 f0; char p1[3]; P *x4; } O;
static inline void f233(P *p) { p->f233.b6 = 1; p->f233.b7 = 0; }
static inline void setv(P *p, float z, float w) { p->x24 = z; p->x28 = z; p->x2c = z; p->x30 = w; }
void fn_80237278(O *o) {
    float w;    /* ORIGINAL READS UNSET VALUE: neither caller (80236638, 80236728) loads a float; the DOL stores a never-written f1 */
    o->x4->f56d.b2 = o->f0.b2 != 0;
    o->f0.b1 = 1;
    o->f0.b2 = 1;
    o->x4->f234.b0 = 0;
    o->x4->f236.b5 = 0;
    o->x4->f236.b6 = 0;
    o->x4->f236.b2 = 1;
    f233(o->x4);
    o->x4->b44 = 1;
    setv(o->x4, 0.0f, w);
    o->x4->x564 = 0;
    o->x4->f56c.b2 = 0;
}
