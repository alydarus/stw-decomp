/* 800434c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800434c0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   pos, yaw, steer: include/include/character_generated.h. steer_yaw is the atan2 heading from pos to steer; steer_turn is that
   heading minus yaw, wrapped to one turn (both computed here and in 800436a0). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 5; } F8;
typedef struct O {
    char p0[0x14];
    V3 pos;
    char p20[0x50 - 0x20];
    float yaw;
    char p54[0x2e4 - 0x54];
    V3 steer;
    char p2f0[0x2fc - 0x2f0];
    float steer_yaw;
    float steer_turn;
    char p304[4];
    F8 flags308;
} O;
extern float sda_m7528;
extern double fn_802d1ea0(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float yaw(V4 d) { return (float)fn_802d1ea0(d.x, d.z); }
void fn_800434c0(O *o, u8 flag, float d) {
    float k = 7.0f * sda_m7528;
    o->flags308.b2 = 0;
    switch (flag) { case 0: {
        float ad[4], bd[4];
        V4 *a = (V4 *)ad;
        V4 *b = (V4 *)bd;
        a->z = o->steer.z - o->pos.z;
        a->y = o->steer.y - o->pos.y;
        a->x = o->steer.x - o->pos.x;
        b->x = a->x;
        b->y = a->y;
        b->z = a->z;
        b->w = a->w;
        o->steer_yaw = (float)fn_802d1ea0(b->x, b->z);
        d = o->steer_turn = wrap(o->steer_yaw - o->yaw, 6.2831855f);
    }
    }
    if (d > k) o->yaw += k;
    else if (d < -k) o->yaw -= k;
    else o->yaw += d;
    o->yaw = wrap(o->yaw, 6.2831855f);
}
