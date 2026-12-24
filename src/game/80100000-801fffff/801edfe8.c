/* 801edfe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801edfe8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState.power, rage_mode and guard from character_hit_800468e0.h. 801ee32c
   decrements left, checks the five hit references and releases glow and trail via
   the effects list. 801ee2f0 writes a unit pointer and its serial to each hit. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { C4 c1; C4 c2; } CP;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x239]; struct F8 flags239; } Character;
typedef struct { Character *unit; u32 serial; } Ref;
typedef struct {
    char p0[0x1a]; short power; u8 rage_mode; u8 guard; char p1e[2]; Character *owner; char p24[0x38 - 0x24];
    f32 left; Ref hit[5]; u8 hits; char p65[3]; int glow; int trail;
} PowerState;
extern const C4 sda2_m48b8;
extern const C4 sda2_m48b4;
extern s8 sda_m6732;
extern CP sda_m6730;
extern s8 sda_m6728;
extern s8 sda_m6727;
extern u32 sda_m7cf0;
extern u32 sda_m7cec;
extern s8 sda_m6726;
extern CP sda_m6724;
struct Effects { char p0[0x134]; int list[3]; };
extern struct Effects *sda_m69c0;
extern char D_803c8678[];
extern void Burns_Extinguish(char *, Character *);
extern int fn_80275374(int *, int, f32, Character *, CP *);
extern void fn_80159cc4(int);
static inline void mk(CP *d, const C4 *a, const C4 *b) {
    d->c2.r = b->r;
    d->c2.g = b->g;
    d->c2.b = b->b;
    d->c2.a = b->a;
    d->c1.r = a->r;
    d->c1.g = a->g;
    d->c1.b = a->b;
    d->c1.a = a->a;
    if (d->c1.a > 0x7f) d->c1.a = 0x7f;
    d->c1.a |= 0x80;
}
void fn_801edfe8(PowerState *o) {
    int i;
    if (o->owner->flags239.a6) Burns_Extinguish(D_803c8678, o->owner);
    if (!sda_m6732) {
        mk(&sda_m6730, &sda2_m48b8, &sda2_m48b4);
        sda_m6732 = 1;
    }
    if (!sda_m6728) {
        sda_m7cf0 = *(u32 *)&sda2_m48b8;
        sda_m6728 = 1;
    }
    if (!sda_m6727) {
        sda_m7cec = *(u32 *)&sda2_m48b4;
        sda_m6727 = 1;
    }
    if (!sda_m6726) {
        mk(&sda_m6724, (C4 *)&sda_m7cf0, (C4 *)&sda_m7cec);
        sda_m6726 = 1;
    }
    o->trail = fn_80275374(sda_m69c0->list, 9, -1.0f, o->owner, &sda_m6730);
    o->glow = fn_80275374(sda_m69c0->list, 5, -1.0f, o->owner, &sda_m6724);
    o->left = 15.0f;
    o->hits = 0;
    for (i = 0; i < 5; i++) o->hit[i].unit = 0;
    o->rage_mode = 1;
    fn_80159cc4(0x4b);
    o->power -= 100;
    if (o->power < 0) o->power = 0;
    if (o->guard) {
        u8 v;
        if (o->rage_mode) v = 0;
        else if (o->power >= 100) v = 1;
        else v = 0;
        o->guard = v;
    }
}
