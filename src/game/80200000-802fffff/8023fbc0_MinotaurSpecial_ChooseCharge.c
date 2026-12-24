/* 8023fbc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_ChooseCharge */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { char p0[0xfc]; Character *xfc; } H;
typedef struct O {
    char p0[0x28];
    H *x28;
    Character *x2c;
    char p30[0x3c - 0x30];
    Character *x3c;
    char p40[0x120 - 0x40];
    float x120;
    char p124[4];
    int x128;
} O;
typedef struct { float x0; char p4[8]; } FT;
extern FT D_80360434;
extern V4 D_80448254, D_80448264;
extern s8 sda_m6388;
extern u8 sda_m6389;
extern void MinotaurSpecial_SnapToGrid(O *, V4 *, V4 *);
extern int MinotaurSpecial_GetSideOfBox(O *, V4 *, V4 *, V4 *);
extern void GrabModule_SetState(O *, int);
extern void MinotaurSpecial_LineFromOwnPosition(O *, V4 *, V4 *, V4 *, int, int, void *);
extern void MinotaurSpecial_LineFromSide(O *, V4 *, V4 *, V4 *, int, void *);
extern u8 MinotaurSpecial_IsLinedUp(O *, V4 *, V4 *, int);
extern void MinotaurSpecial_StartCharge(O *, V4 *, V4 *, int);
extern void MinotaurSpecial_GoToStartPoint(O *, V4 *, u8);
void MinotaurSpecial_ChooseCharge(O *o, void *p) {
    V4 a38, a28, a18, a8;
    u8 ok = 0;
    int r3c, r2c;
    V4 *v;
    MinotaurSpecial_SnapToGrid(o, &a38, &o->x3c->pos);
    r3c = MinotaurSpecial_GetSideOfBox(o, &a38, &D_80448254, &D_80448264);
    MinotaurSpecial_SnapToGrid(o, &a28, &o->x2c->pos);
    r2c = MinotaurSpecial_GetSideOfBox(o, &a28, &D_80448254, &D_80448264);
    if (o->x120 <= D_80360434.x0) ok = 1;
    if (o->x2c->health.dist_sq < 49.0f) GrabModule_SetState(o, 0);
    else GrabModule_SetState(o, 0);
    if (!sda_m6388) {
        sda_m6389 = 1;
        sda_m6388 = 1;
    }
    {
        u8 go = ok;
        ok = 0;
        if (go && sda_m6389) ok = 1;
    }
    if (ok) {
        u8 t = 1;
        Character *g = o->x28->xfc;
        if (!g->activity.data.flags.half.f2 && !g->activity.data.flags.half.f1) t = 0;
        if (!t) ok = 0;
    }
    if (ok) MinotaurSpecial_LineFromOwnPosition(o, &a18, &a8, &a28, r3c, r2c, p);
    else MinotaurSpecial_LineFromSide(o, &a18, &a8, &a38, r2c, p);
    v = &o->x2c->pos;
    if (ok && MinotaurSpecial_IsLinedUp(o, &a8, v, r2c)) {
        MinotaurSpecial_StartCharge(o, &a18, &a8, r2c);
        o->x128 = 2;
    } else {
        MinotaurSpecial_GoToStartPoint(o, &a18, 10.0f + o->x120 < D_80360434.x0);
    }
}
