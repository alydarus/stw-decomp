/* 8013da44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013da44; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* AI: may this unit attack its target? distance test, then angle between (point - self) and (target - self) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { float x, y, z, w; };
typedef struct { char p0[0x14]; float pos_x, pos_y, pos_z; char p20[0x320 - 0x20]; float dist_sq; } A;
typedef struct { char p0[0x54]; float target_pos_x, target_pos_y, target_pos_z; } B;
typedef struct { char p0[0x450]; } K;
typedef struct { char p0[0x24]; K *owner; char p28[0x66 - 0x28]; u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; } X;
typedef struct { char p0[0x30c]; u8 b80 : 1; } Y;
struct V4;
struct V3 { float x, y, z; V3() {} V3(float ax, float ay, float az) { x = ax; y = ay; z = az; } };
struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *get(); };
extern "C" u8 fn_80066434(W *);
/* AI state ids stored in O::xa8 (switch in setstate covers 0..9). */
enum AiState { AIS_NONE = -1, AIS_0, AIS_1, AIS_2, AIS_3, AIS_4, AIS_5, AIS_6, AIS_7, AIS_8, AIS_9 };
typedef struct O {
    char p0[0x2c]; A *host; B *navigator; X *steering; char p38[4]; Y *target; char p40[0x94 - 0x40];
    u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; char p95[3];
    float marker_pos_x, marker_pos_y, marker_pos_z, marker_pos_w; u32 state; char pac[4]; W *marker; char pb4[8]; short state_priority; u8 c80 : 1;
    void setstate(AiState s) {
        O *o = this;
        if (s <= AIS_1 && o->marker && fn_80066434(o->marker)) s = AIS_6;
        o->state = s;
        switch (o->state) {
        case 0:
            o->state_priority = 3;
            break;
        case 1:
            o->state_priority = 3;
            break;
        case 2:
            o->state_priority = 3;
            break;
        case 3:
            o->state_priority = 0x43;
            break;
        case 4:
            o->state_priority = 3;
            break;
        case 5:
            o->state_priority = 0x43;
            break;
        case 6:
            o->c80 = 0;
            o->state_priority = 0x43;
            break;
        case 7:
            o->state_priority = 0x43;
            break;
        case 8:
            o->state_priority = 0x2d;
            break;
        case 9:
            o->state_priority = 0x2d;
            break;
        }
    }
} O;
extern "C" {
extern f32 D_804782E0[16];
extern u8 fn_8003aee0(Y *, void *, float);
extern u8 fn_8003af04(A *, float *, float);
extern void fn_8008cd7c(void *, float *, float);
extern u8 fn_80066434(W *);
extern float fn_80012ad0(float *);
extern double fn_802d1ea0(double, double);
extern u8 fn_8013e23c(O *, float);
extern u8 fn_8013e3b4(O *, u8, float); // third (float) arg as passed by the exact caller in FP/game (fn_8013e3b4(o, 1, 3.1415927f - d))
double __frsqrte(double);
}
static inline f32 My_sqrtf(const float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline u8 flagged(X *t) {
    if (t->b10) return 1;
    return t->owner->p0[0x4fb];
}
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float yaw(B *b, A *a) { return (float)fn_802d1ea0(a->pos_x - b->target_pos_x, a->pos_z - b->target_pos_z); }
extern "C" u8 fn_8013da44(O *o) {
    float diff;
    if (!o->b10 && !o->b04) return 0;
    if (o->host->dist_sq > 36.0f) return 0;
    if (!fn_8003aee0(o->target, o->host, 0.85f)) return 0;
    {
        X *t = o->steering;
        if (flagged(t)) {
            if (!o->steering->b10) fn_8008cd7c(t->owner->p0 + 0x450, &o->marker_pos_x, 0.1f);
        } else {
            V4 *v = o->marker->get();
            o->marker_pos_x = v->x;
            o->marker_pos_y = v->y;
            o->marker_pos_z = v->z;
            o->marker_pos_w = v->w;
            o->setstate(AIS_5);
        }
    }
    {
        A *a = o->host;
        B *b = o->navigator;
        V3 e2(o->marker_pos_x - b->target_pos_x, o->marker_pos_y - b->target_pos_y, o->marker_pos_z - b->target_pos_z);
        V3 e1(o->marker_pos_x - a->pos_x, o->marker_pos_y - a->pos_y, o->marker_pos_z - a->pos_z);
        float l1 = e1.x * e1.x + e1.y * e1.y + e1.z * e1.z;
        Sq(&l1);
        diff = l1 - My_sqrtf(e2.x * e2.x + e2.y * e2.y + e2.z * e2.z);
    }
    if (fn_8003af04(o->host, &o->marker_pos_x, 0.9f) && diff > -1.0f) return 0;
    {
        B *b = o->navigator;
        A *a = o->host;
        V3 d2(o->marker_pos_x - b->target_pos_x, o->marker_pos_y - b->target_pos_y, o->marker_pos_z - b->target_pos_z);
        V3 d1(o->marker_pos_x - a->pos_x, o->marker_pos_y - a->pos_y, o->marker_pos_z - a->pos_z);
        float a0;
        float a2;
        float d;
        if (!o->target->b80 && diff < -4.0f) {
            o->setstate(AIS_9);
            return 0;
        }
        a0 = yaw(o->navigator, o->host);
        d = wrap((float)fn_802d1ea0(d2.x, d2.z) - a0, 6.2831855f);
        a2 = (float)fn_802d1ea0(d1.x, d1.z);
        if (fn_80012ad0(&d) < 1.88495576f) return fn_8013e23c(o, wrap(3.1415927f + a2, 6.2831855f));
        if (o->host->dist_sq > 9.0f) return 0;
        if (o->b40) {
            if (!fn_8013e3b4(o, d > 0.0f, fn_80012ad0(&d))) {
                o->setstate(AIS_9);
                return 0;
            }
        }
        return 1;
    }
}
