/* 801334f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801334f0 */
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x10]; float x10; } Q;
typedef struct { char p0[0xbc]; Q *progress; char pc0[4]; int char_type; } T;
typedef struct { char p0[0xc]; void *xc[1]; } TB;
typedef struct { char p0[0x5f]; u8 taunt_interval; } U;
typedef struct { char p0[0x188]; TB *skeleton; char p18c[0x24c - 0x18c]; BF x24c; char p24d[0x254 - 0x24d]; int x254; char p258[0x310 - 0x258]; U *stats; } P;
typedef struct { char p0[0xfc]; P *xfc; } W;
typedef struct { char p0[0x65]; BF x65; } S;
typedef struct { char p0[0x28]; W *x28; P *x2c; char p30[4]; S *x34; u16 x38; char p3a[2]; T *x3c; char p40[4]; T *x44; char p48[4]; int x4c; float x50; u16 x54; BF x56; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
s8 Rng_int(void *, int);
float Rng_float(void *);
void fn_8001ed4c(BF *, T *, int, int);
void fn_80131fc8(O *);
void Stop__10MoveModuleFv(S *);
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
static inline u8 ok(O *o) {
    u8 r = 1;
    BF *b = &o->x28->xfc->x24c;
    if (!b->b2 && !b->b1) r = 0;
    return r;
}
void fn_801334f0(O *o) {
    u8 hit = 0;
    if (ok(o)) {
        switch (o->x4c) {
        case 2:
            if (o->x3c) {
                int k;
                hit = 1;
                k = Rng_int(&sda_m6630, 3) + 0xf5;
                if (o->x2c->skeleton->xc[k]) {
                    fn_8001ed4c(&o->x2c->x24c, o->x3c, k, 0);
                    setstate(o, 4);
                } else {
                    setstate(o, 1);
                }
            } else {
                fn_80131fc8(o);
            }
            break;
        case 3:
            if (o->x44) {
                int k;
                hit = 1;
                k = Rng_int(&sda_m6630, 4) + 0xfa;
                if (o->x2c->skeleton->xc[k]) {
                    fn_8001ed4c(&o->x2c->x24c, o->x44, k, 0);
                    setstate(o, 5);
                } else {
                    setstate(o, 1);
                }
                o->x44 = 0;
            } else {
                fn_80131fc8(o);
            }
            break;
        }
        if (hit) {
            o->x54 = o->x2c->x254;
            Stop__10MoveModuleFv(o->x34);
            o->x34->x65.b6 = 1;
        }
    } else {
        setstate(o, 1);
    }
}
