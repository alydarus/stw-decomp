/* 800b0cf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b0cf8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives pos_x, pos_z, char_type, anim and Health (+0x310). health_generated.h places stats at its start. GC 800b0cf8 takes the angle from the X and Z differences. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[1]; } Sub;
typedef struct {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x50 - 0x20]; float ang; char p54[0xc4 - 0x54]; int char_type; char pc8[0xe0 - 0xc8]; Sub anim; char pe1[0x194 - 0xe1];
    int frames; float t; float speed; float t2; float len; int end; int id;
    u8 playing : 1; u8 r1b0 : 7; char p1b1[0x1c4 - 0x1b1]; u8 dirty; char p1c5[0x233 - 0x1c5]; u8 r233 : 4; u8 b233 : 1; u8 q233 : 3; char p234[2];
    u8 q0 : 2; u8 f236 : 1; u8 q1 : 5; char p237[0x239 - 0x237]; u8 r239 : 6; u8 b239 : 1; u8 q239 : 1; char p23a[0x310 - 0x23a]; struct { char p[0x7a]; u8 r7a : 7; u8 b7a : 1; } *stats;
} Character;
typedef struct { u8 b80 : 1; u8 r : 7; } B1;
typedef struct { u8 x0; B1 x1; } Q;
typedef struct { u8 z0 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 z1 : 4; char p1[3]; Character *a; } Activity;
extern void fn_8007b3ec(Sub *);
extern void fn_800abb38(Sub *, Sub *);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline float f2t(int f) { return 0.05f * (float)f; }
static inline void setanim(
Character *a, int id, int loop) {
    if (a->playing) fn_8007b3ec(&a->anim);
    a->id = id;
    a->t = 0.0f;
    a->speed = 1.0f;
    a->frames = a->t / 0.05f;
    a->playing = loop;
    if (loop) {
        a->t2 = a->t;
        a->end = a->frames + 2;
        a->len = f2t(a->end) - a->t2;
    }
    fn_800abb38(&a->anim, &a->anim);
}
static inline void stopanim(Character *a) {
    a->t = 0.0f;
    a->frames = 0;
    fn_800abb38(&a->anim, &a->anim);
}
typedef struct { float x, y, z; } V3;
extern double fn_802d1ea0(double, double);
extern float fn_80012ad0(float *);
extern void fn_80040524(void *);
extern u8 sda_m724a;
void fn_800b0cf8(Activity *p, V3 *pos, int mode) {
    float ang;
    u8 go;
    float n;
    int id;
    p->b40 = 0;
    p->b10 = 1;
    if (p->a->char_type == 0xe || p->a->char_type == 0xf || p->a->char_type == 0x4e || p->a->char_type == 0x37) p->b10 = 0;
    if (!pos) {
        ang = p->a->ang;
        go = 1;
    } else {
        float d;
        float t = fn_802d1ea0(pos->x - p->a->pos_x, pos->z - p->a->pos_z);
        ang = t;
        d = wrap(t -= p->a->ang, 6.2831855f);
        if (fn_80012ad0(&d) < 1.5707964f) go = 1; else go = 0;
    }
    if (go) n = wrap(ang, 6.2831855f);
    else n = wrap(3.1415927f + ang, 6.2831855f);
    if (mode == 0) id = 0xbb;
    else {
        if (!go) id = 0xb9;
        else {
            switch (sda_m724a) {
            case 0:
                id = 0xb9;
                break;
            case 1: {
                Character *a;
                id = 0xba;
                a = p->a;
                if (a->ang != n) a->dirty = 1;
                a->ang = n;
                break;
            }
            }
        }
        if (++sda_m724a == 2) sda_m724a = 0;
    }
    setanim(p->a, id, 1);
    p->a->f236 = 0;
    if (p->a->char_type == 0) fn_80040524(p->a);
}
