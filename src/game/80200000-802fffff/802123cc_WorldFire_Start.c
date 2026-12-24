/* 802123cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldFire_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { float life; char p4[0x5c - 4]; } P;
typedef struct {
    V4 pending[10]; u8 stopped; char pa1[3]; float timeLeft; char pa8[4]; int rows; int effects[10];    /* names as in WorldFire_Update 80212bbc */
    char pd8[0x12c - 0xd8]; P sprites[0xa0];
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
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to o->pending[0].w / o->pending[1].w (fix for PC port) */
    o->timeLeft = r;
    o->stopped = 0;
    for (i = 0; i < 0xa0; i++) o->sprites[i].life = 0.0f;
    for (i = 0; i < 10; i++) {
        o->pending[i].x = 0.0f; o->pending[i].y = 0.0f; o->pending[i].z = 0.0f; o->pending[i].w = r;
    }
    for (i = 0; i < 10; i++) SpriteEffectsManager_ClearHandle(sda_m6a54, (int *)((char *)o->effects + i * 4));
    switch (type) {
    case 0:
        o->effects[0] = SpriteEffectsManager_StartFireKind0(sda_m6a54, pos, k);
        break;
    case 1:
        o->effects[0] = SpriteEffectsManager_StartFireKind1(sda_m6a54, pos, k);
        break;
    case 2:
        o->effects[0] = SpriteEffectsManager_StartFireKind2(sda_m6a54, pos, k);
        break;
    case 3:
        o->effects[0] = SpriteEffectsManager_StartFireKind4(sda_m6a54, pos, k);
        if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->effects[0])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->effects[0], 0x28, 2.5f);
        break;
    case 5:
        o->effects[0] = SpriteEffectsManager_StartFireKind6(sda_m6a54, pos, &o->pending[0]);
        o->effects[1] = SpriteEffectsManager_StartFireKind7(sda_m6a54, pos, &o->pending[1]);
        o->effects[2] = SpriteEffectsManager_StartFireKind8(sda_m6a54, pos, &o->pending[2]);
        o->effects[3] = SpriteEffectsManager_StartFireKind9(sda_m6a54, pos, &o->pending[3]);
        break;
    case 6: {
        {
            V4 t; V3 *pt;
            float a = wrap(ang, 6.2831855f);
            pt = (V3 *)&t;
            mk(pt, 0.0f, 0.0f, 1.0f);
            rot(pt, a);
            s3f_(&o->pending[0].x, pos->x + t.x, pos->y + t.y, pos->z + t.z);
            o->pending[0].w = w;
            o->effects[0] = SpriteEffectsManager_StartAresFireAt(sda_m6a54, &o->pending[0], 0);
            if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->effects[0])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->effects[0], 0x28, 2.5f);
        }
        {
            V4 t; V3 *pt;
            float a = wrap(3.1415927f + ang, 6.2831855f);
            pt = (V3 *)&t;
            mk(pt, 0.0f, 0.0f, 1.0f);
            rot(pt, a);
            s3f_(&o->pending[1].x, pos->x + t.x, pos->y + t.y, pos->z + t.z);
            o->pending[1].w = w;
            o->effects[1] = SpriteEffectsManager_StartAresFireAt(sda_m6a54, &o->pending[1], 0);
            if (SpriteEffectsManager_IsValidHandle(sda_m6a54, o->effects[1])) SpriteEffectsManager_BoostEffect(sda_m6a54, o->effects[1], 0x28, 2.5f);
        }
        break;
    }
    case 7:
        o->effects[0] = SpriteEffectsManager_StartFireKind3(sda_m6a54, pos, k);
        break;
    }
    for (o->rows = 0; SpriteEffectsManager_IsValidHandle(sda_m6a54, *(int *)((char *)o->effects + o->rows * 4)); o->rows++) {}
    return SpriteEffectsManager_IsValidHandle(sda_m6a54, o->effects[0]);
}
