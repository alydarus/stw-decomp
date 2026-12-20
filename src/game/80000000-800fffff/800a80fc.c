/* 800a80fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a80fc */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
struct Sub { char p[0x79]; struct F8 f79; };
struct Ent { char p[0x14]; V4 v14; char p24[0xc4 - 0x24]; int xc4; char pc8[0x234 - 0xc8]; struct F8 f234; struct F8 f235; struct F8 f236; char p237[0x310 - 0x237]; struct Sub *x310; char p314[0x34c - 0x314]; int x34c; char p350[0x5d1 - 0x350]; struct F8 f5d1; };
struct O { int x0; struct Ent *x4; int x8; char *vt; int x10; int x14; };
extern char D_8031bb44[];
extern void *sda_m7538;
extern void fn_800563b8(struct Ent *);
extern void fn_8005fe0c(void *, V4 *);
extern void fn_800a0ad8(struct Sub **);
extern void fn_80022bbc(struct O *, int);
struct O *fn_800a80fc(struct O *p) {
    if (p != 0) {
        V4 t;
        p->vt = D_8031bb44;
        p->x4->f234.a0 = 0;
        p->x4->f235.a6 = 1;
        p->x4->f236.a2 = 1;
        p->x4->f236.a6 = 0;
        p->x4->f5d1.a2 = 0;
        if (p->x4->xc4 == 0) fn_800563b8(p->x4);
        t.x = p->x4->v14.x;
        t.y = p->x4->v14.y;
        t.z = p->x4->v14.z;
        t.w = p->x4->v14.w;
        fn_8005fe0c(sda_m7538, &t);
        p->x4->x34c = p->x14;
        if (p->x4->x310->f79.a4) fn_800a0ad8(&p->x4->x310);
        fn_80022bbc(p, 0);
    }
    return p;
}
