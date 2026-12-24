/* EntLoad_CHECKPOINT @ 8026ea54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026ea54; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x88 (switch on word 1 of the record), and 8006901c names type 0x88
 * "ET_CHECKPOINT". checkpoints: 80067ad0 passes this counter with the text "checkpoints". */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x24]; int x24; char p28[0x10]; u32 x38; int x3c; int x40; int x44; int x48; int x4c; } Q;
typedef struct { Q *x0; char p4[0x38]; u32 x3c; char p40[0xc]; int checkpoints; } Y;
typedef struct { char p[0x3c]; int x3c; } X;
typedef struct { int a0; u32 a4; int a8; int ac; int b0; int b4; int b8; } T;
typedef struct { char p[0x1c]; u32 x1c; } G;
typedef struct C C;
extern char D_8033e328[], D_8030daf8[];
extern G D_803a7b14;
extern C *sda_m602c, *sda_m6030;
extern C *Memory_Alloc(int, void *, char *, int, int);
extern C *__ct__14Ent_CHECKPOINTFv(C *);
extern void set__1XFRC4Info(C *, T *);
C *fn_8026ea54(X *o, Y *y) {
    C *c;
    Q *a = y->x0;
    T t;
    c = Memory_Alloc(0x34, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (c) c = __ct__14Ent_CHECKPOINTFv(c);
    t.a0 = o->x3c + a->x24;
    t.a4 = a->x38;
    t.a8 = a->x3c;
    t.ac = a->x40;
    t.b0 = a->x44;
    t.b4 = a->x48;
    t.b8 = a->x4c;
    set__1XFRC4Info(c, &t);
    if (a->x38 == D_803a7b14.x1c) {
        y->x3c = 0;
        sda_m602c = c;
        sda_m6030 = c;
    } else if (a->x38 < y->x3c) {
        y->x3c = a->x38;
        sda_m602c = c;
    }
    y->checkpoints++;
    return c;
}
