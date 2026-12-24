/* 8018dcd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_StartAttack8 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[8]; float f8; } Z;
typedef struct Skeleton { char p[0xec]; Z *clip38; } Skeleton;
typedef struct { char p[0x24]; Character *owner; char p28[0x14]; u8 a3 : 1, b3 : 1, c3 : 1, d3 : 1, e3 : 1, f3 : 1, g3 : 1, h3 : 1; char p3d[0x37]; u8 a7 : 1, b7 : 1, c7 : 1, d7 : 1, e7 : 1, f7 : 1, g7 : 1, h7 : 1; char p75[0x37]; int attack; float fb0; float fb4; char pb8[0x10]; u8 bc8; } Q;
typedef struct { char p[0xfc]; Character *owner; } X;
typedef struct { char p[0x28]; X *manager; char p2c[4]; Q *navigator; char p34[4]; u16 priority; char p3a[0xf8 - 0x3a]; int victim; char pfc[0x14]; float timer; char p114[8]; int mode; } O;
extern float D_80360434[];

extern void TargetModule_start_attack(Q *, int, int);
void GrabModule_StartAttack8(O *o) {
    Character *w = o->manager->owner;
    u8 ok = 1;
    if (!w->activity.data.flags.half.f2) {
        if (!w->activity.data.flags.half.f1) ok = 0;
    }
    if (ok) {
        Q *q;
        o->timer = D_80360434[0];
        q = o->navigator;
        q->attack = 0x38;
        q->fb4 = 25.0f;
        q->fb0 = q->owner->anim.skeleton->clip38->f8;
        q->d3 = 1;
        q->bc8 = 1;
        q->h7 = 0;
        TargetModule_start_attack(o->navigator, 0xf, 1);
        o->mode = 3;
        o->victim = 0;
        o->priority = 100;
    }
}
