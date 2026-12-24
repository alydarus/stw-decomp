/* 802123cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldFire_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x0; char p4[0x5c - 4]; } P;
typedef struct {
    V4 v[10]; u8 xa0; char pa1[3]; float xa4; char pa8[4]; int xac; int xb0[10];
    char pd8[0x12c - 0xd8]; P p[0xa0];
} O;
extern void *sda_m6a54;
extern void SpriteEffectsManager_BoostEffect(void *, int, int, float);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_ClearHandle(void *, int *);
extern int SpriteEffectsManager_StartAresFireAt(void *, V4 *, void *);
extern int SpriteEffectsManager_StartFireKind3(void *, V3 *, void *);
extern int SpriteEffectsManager_StartFireKind4(void *, V3 *, void *);
extern int SpriteEffectsManager_StartFireKind6(void *, V3 *, V4 *);
extern int SpriteEffectsManager_StartFireKind7(void *, V3 *, V4 *);
extern int SpriteEffectsManager_StartFireKind8(void *, V3 *, V4 *);
extern int SpriteEffectsManager_StartFireKind9(void *, V3 *, V4 *);
extern int SpriteEffectsManager_StartFireKind1(void *, V3 *, void *);
extern int SpriteEffectsManager_StartFireKind2(void *, V3 *, void *);
extern int SpriteEffectsManager_StartFireKind0(void *, V3 *, void *);
extern double cos(double);
extern double sin(double);
static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline void mk(v, x, y, z) V3 *v; float x, y, z; { v->x = x; v->y = y; v->z = z; }
static inline float fs(float a) { return cos(a); }
static inline float fc(float a) { return sin(a); }
static inline void rot(V3 *v, float a) {
    float x = v->x;
    float sn = fs(a);
    float cs = sin(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
u8 WorldFire_Start(O *o, V3 *pos, int type, void *k, float r, float ang) {
    int i;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to o->v[0].w / o->v[1].w (fix for PC port) */
    o->xa4 = r;
    o->xa0 = 0;
    for (i = 0; i < 0xa0; i++) o->p[i].x0 = 0.0f;
    for (i = 0; i < 10; i++) {
        o->v[i].x = 0.0f; o->v[i].y = 0.0f; o->v[i].z = 0.0f; o->v[i].w = r;
    }
    for (i = 0; i < 10; i++) SpriteEffectsManager_ClearHandle(sda_m6a54, (int *)((char *)o->xb0 + i * 4));
    switch (type) {
    case 0:
        o->xb0[0] = SpriteEffectsManager_StartFireKind0(sda_m6a54, pos, k);
        break;
    case 1:
        o->xb0[0] = SpriteEffectsManager_StartFireKind1(sda_m6a54, pos, k);
        break;
    case 2:
        o->xb0[0] = SpriteEffectsManager_StartFireKind2(sda_m6a54, pos, k);
        break;
    case 3:
        o->xb0[0] = SpriteEffectsManager_StartFireKind4(sda_m6a54, pos, k);
        if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->xb0[0])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->xb0[0], 0x28, 2.5f);
        break;
    case 5:
        o->xb0[0] = SpriteEffectsManager_StartFireKind6(sda_m6a54, pos, &o->v[0]);
        o->xb0[1] = SpriteEffectsManager_StartFireKind7(sda_m6a54, pos, &o->v[1]);
        o->xb0[2] = SpriteEffectsManager_StartFireKind8(sda_m6a54, pos, &o->v[2]);
        o->xb0[3] = SpriteEffectsManager_StartFireKind9(sda_m6a54, pos, &o->v[3]);
        break;
    case 6: {
        {
            V4 t; V3 *pt;
            float a = wrap(ang, 6.2831855f);
            pt = (V3 *)&t;
            mk(pt, 0.0f, 0.0f, 1.0f);
            rot(pt, a);
            s3f_(&o->v[0].x, pos->x + t.x, pos->y + t.y, pos->z + t.z);
            o->v[0].w = w;
            o->xb0[0] = SpriteEffectsManager_StartAresFireAt(sda_m6a54, &o->v[0], 0);
            if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->xb0[0])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->xb0[0], 0x28, 2.5f);
        }
        {
            V4 t; V3 *pt;
            float a = wrap(3.1415927f + ang, 6.2831855f);
            pt = (V3 *)&t;
            mk(pt, 0.0f, 0.0f, 1.0f);
            rot(pt, a);
            s3f_(&o->v[1].x, pos->x + t.x, pos->y + t.y, pos->z + t.z);
            o->v[1].w = w;
            o->xb0[1] = SpriteEffectsManager_StartAresFireAt(sda_m6a54, &o->v[1], 0);
            if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->xb0[1])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->xb0[1], 0x28, 2.5f);
        }
        break;
    }
    case 7:
        o->xb0[0] = SpriteEffectsManager_StartFireKind3(sda_m6a54, pos, k);
        break;
    }
    for (o->xac = 0; SpriteEffectsManager_IsValidHandle(sda_m6a54, *(int *)((char *)o->xb0 + o->xac * 4)); o->xac++) {}
    return SpriteEffectsManager_IsValidHandle(sda_m6a54, o->xb0[0]);
}
