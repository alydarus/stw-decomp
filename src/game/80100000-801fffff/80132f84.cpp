/* 80132f84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80132f84__FP1OUc */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
/* Flags the animating object when its current animation id (0x254) is the wanted one (0x54), then resets the state.
   Ids are read through two accessors, as in sibling 80131c10: the DOL keeps both loads as variables in r0 and r3 (0x80132fc0, 0x80132fc4). See [CL178h]. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x10]; float x10; } Q;
typedef struct { char p0[0xbc]; Q *progress; char pc0[4]; int char_type; char pc8[0x233 - 0xc8]; BF flags233; } T;
typedef struct { char p0[0xc]; void *xc[1]; } TB;
typedef struct { char p0[0x5f]; u8 taunt_interval; } U;
typedef struct { char p0[0x188]; TB *skeleton; char p18c[0x24c - 0x18c]; BF x24c; BF x24d; char p24e[0x254 - 0x24e]; int x254; char p258[0x310 - 0x258]; U *stats; char p314[0x590 - 0x314]; float *x590; char p594[4]; int x598; } P;
typedef struct { char p0[0xfc]; P *xfc; } W;
typedef struct { char p0[0x65]; BF x65; } S;
typedef struct { char p0[0x28]; W *x28; P *x2c; char p30[4]; S *x34; u16 x38; char p3a[2]; T *x3c; char p40[4]; T *x44; char p48[4]; int x4c; float x50; short x54; BF x56; char p57; int x58; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
s8 fn_80206120(void *, int);
extern "C" float Rng_float(void *);
void fn_8001ed4c(BF *, T *, int, int);
void fn_80131fc8(O *);
void fn_80136654(S *);
static inline void apply(O *o, int s) {
    if (o->x4c == s) return;
    o->x4c = s;
    switch (s) {
    case 1: {
        int v = o->x2c->stats->taunt_interval;
        float r = Rng_float(&sda_m6630);
        o->x50 = r * (v >> 1) + ((u8)v >> 1);
    }
    case 0:
        o->x38 = 1;
        o->x54 = 0;
        if (!o->x56.b2) o->x4c = 8;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        o->x38 = 0x14;
        break;
    case 6:
        o->x38 = 0x62;
        break;
    case 7:
        o->x38 = 1;
        break;
    case 8:
        o->x38 = 1;
        break;
    }
}
static inline void setstate(O *o, int s) {
    if (o->x4c == 6 && o->x3c && o->x3c->char_type == CT_THE_SPARTAN && o->x3c->progress->x10 > 0.0f) return;
    if (!o->x3c) s = 0;
    if (o->x4c == s) return;
    apply(o, s);
}
typedef enum { ANIM_NONE = -1, ANIM_0 } AnimId;
static inline AnimId getWanted(O *o) { return (AnimId)o->x54; }
static inline AnimId getAnim(P *p) { return (AnimId)p->x254; }
extern "C" void fn_80132f84(O *o, u8 f) {
    if (f) {
        switch (o->x4c) {
        case 2:
        case 3:
        case 4:
        case 5: {
            P *p = o->x2c;
            if (getWanted(o) == getAnim(o->x2c)) {
                p->x24c.b1 = 1;
                p->x24c.b4 = 1;
                p->x24d.b3 = 1;
            }
            break;
        }
        case 6:
        case 7:
        case 8:
            break;
        }
    }
    setstate(o, 1);
}

