/* 801de44c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801de44c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x548]; void *x548; } Q;
typedef struct { char p[6]; u16 h6; } B;
typedef struct {
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 5;
    char p1[0xc - 1]; void *vt; char p2[0x18 - 0x10]; B *x18; int x1c; char p3[0x3a - 0x20];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 4;
    char p4; char x3c[8]; u8 x44; u8 x45;
} O;
extern char D_803316e8[];
extern void __ct__10D_80311bc0FP5OwneriP1HPC2V4(O *, void *, int, B *, int);
extern void fn_801dfb10(void *);
extern void fn_801de530(O *);
extern void fn_801de648(O *);
extern void CombatManager_PostAttacked(void *, void *);
extern void CombatActivity_SetState2(O *);
O *fn_801de44c(O *o, void *a, B *b) {
    __ct__10D_80311bc0FP5OwneriP1HPC2V4(o, a, 0x2e, b, 0);
    fn_801dfb10(o->x3c);
    o->vt = D_803316e8;
    o->x18 = b;
    if (b) o->x1c = b->h6;
    o->a0 = 1;
    o->a3 = 1;
    o->c1 = 0;
    o->c2 = 0;
    o->x44 = 0;
    o->x45 = 0;
    fn_801de530(o);
    fn_801de648(o);
    if (o->x18 && ((Q *)o->x18)->x548) CombatManager_PostAttacked(((Q *)o->x18)->x548, a);
    CombatActivity_SetState2(o);
    return o;
}
