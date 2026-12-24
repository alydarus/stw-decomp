/* 8018dcd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_StartAttack8 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[8]; float f8; } Z;
typedef struct Skeleton { char p[0xec]; Z *xec; } Skeleton;
typedef struct { char p[0x24]; Character *x24; char p28[0x14]; u8 a3 : 1, b3 : 1, c3 : 1, d3 : 1, e3 : 1, f3 : 1, g3 : 1, h3 : 1; char p3d[0x37]; u8 a7 : 1, b7 : 1, c7 : 1, d7 : 1, e7 : 1, f7 : 1, g7 : 1, h7 : 1; char p75[0x37]; int xac; float fb0; float fb4; char pb8[0x10]; u8 bc8; } Q;
typedef struct { char p[0xfc]; Character *xfc; } X;
typedef struct { char p[0x28]; X *x28; char p2c[4]; Q *x30; char p34[4]; u16 h38; char p3a[0xf8 - 0x3a]; int xf8; char pfc[0x14]; float f110; char p114[8]; int x11c; } O;
extern float D_80360434[];

extern void TargetModule_start_attack(Q *, int, int);
void GrabModule_StartAttack8(O *o) {
    Character *w = o->x28->xfc;
    u8 ok = 1;
    if (!w->activity.data.flags.half.f2) {
        if (!w->activity.data.flags.half.f1) ok = 0;
    }
    if (ok) {
        Q *q;
        o->f110 = D_80360434[0];
        q = o->x30;
        q->xac = 0x38;
        q->fb4 = 25.0f;
        q->fb0 = q->x24->anim.skeleton->xec->f8;
        q->d3 = 1;
        q->bc8 = 1;
        q->h7 = 0;
        TargetModule_start_attack(o->x30, 0xf, 1);
        o->x11c = 3;
        o->xf8 = 0;
        o->h38 = 100;
    }
}
