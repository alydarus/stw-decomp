/* 801d5c54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_init */
#include "match/ctx.h"
typedef struct V4 { float x, y, z, w; } V4;
typedef struct O {
    char p[0x28];
    int x28;
    int x2c;
    int x30;
    char p34[0x44 - 0x34];
    V4 x44;
    V4 x54;
    V4 x64;
    V4 x74;
    float x84;
    float x88;
    float x8c;
    int x90;
    int x94;
    int x98;
    char p9c[0xb0 - 0x9c];
    char *text;
    char pb4[4];
    V4 xb8;
    char pc8[0xe0 - 0xc8];
    float xe0;
    float xe4;
} O;
extern float fabsf_ptr(float *);
extern void Ent_LADDER_calc_entry_side(O *);
extern void Ent_LADDER_calc_exit_side(O *);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rnd(v / p); }
#define WRAPX(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
void Ent_LADDER_init(O *o, const V4 *a, const V4 *b, const V4 *c, const V4 *d, float ang, float xe0Value, float xe4Value, int m, int x94Value, int x98Value, char *text) {
    float w;
    o->x2c = 2;
    o->x28 = 2;
    o->x30 = 0;
    o->x44.x = a->x;
    o->x44.y = a->y;
    o->x44.z = a->z;
    o->x44.w = a->w;
    o->x74.x = b->x;
    o->x74.y = b->y;
    o->x74.z = b->z;
    o->x74.w = b->w;
    o->x84 = ang;
    o->x64.x = c->x;
    o->x64.y = c->y;
    o->x64.z = c->z;
    o->x64.w = c->w;
    o->x54.x = d->x;
    o->x54.y = d->y;
    o->x54.z = d->z;
    o->x54.w = d->w;
    o->x90 = m;
    o->xe0 = xe0Value;
    o->xe4 = xe4Value;{
    o->x8c = o->x84;
    o->x88 = wrap(3.1415927f + o->x84, 6.2831855f);
    if (o->x90 != 0 && o->x90 != 1) o->x90 = 1;
    o->x94 = x94Value;
    o->x98 = x98Value;
    o->text = text;
    {
        float l1 = fabsf_ptr(&o->x74.z);
        if (fabsf_ptr(&o->x74.x) > l1) {
            o->xb8.x = o->x74.x;
            o->xb8.y = 0.0f;
            o->xb8.z = 0.0f;
            o->xb8.w = w;
        } else {
            float z = o->x74.z;
            o->xb8.x = 0.0f;
            o->xb8.y = 0.0f;
            o->xb8.z = z;
            o->xb8.w = w;
        }
    }
    Ent_LADDER_calc_entry_side(o);
    Ent_LADDER_calc_exit_side(o);
}}
