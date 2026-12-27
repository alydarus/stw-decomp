/* 801d5c54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_init */
/* direction, once, condition: 801cf764; bottom, top and the two yaws: match/ladder_climb.h, 8023803c; side_dir, side_step: 80237c50; lock_state: 801d5e4c;
 * number: the loader 8026b290 counts the ladders. unread_90 (0 or 1) and unread_e4 are read nowhere. */
#include "match/ctx.h"
typedef struct V4 { float x, y, z, w; } V4;
typedef struct O {
    char p[0x28];
    int direction;
    int once;
    int condition;
    char p34[0x44 - 0x34];
    V4 pos;
    V4 bottom;
    V4 top;
    V4 side;
    float yaw;
    float top_yaw;
    float bottom_yaw;
    int unread_90;
    int number;
    int lock_state;
    char p9c[0xb0 - 0x9c];
    char *text;
    char pb4[4];
    V4 side_dir;
    char pc8[0xe0 - 0xc8];
    float side_step;
    float unread_e4;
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
void Ent_LADDER_init(O *o, const V4 *a, const V4 *b, const V4 *c, const V4 *d, float ang, float sideStep, float xe4Value, int m, int numberValue, int lockState, char *text) {
    float w;
    o->once = 2;
    o->direction = 2;
    o->condition = 0;
    o->pos.x = a->x;
    o->pos.y = a->y;
    o->pos.z = a->z;
    o->pos.w = a->w;
    o->side.x = b->x;
    o->side.y = b->y;
    o->side.z = b->z;
    o->side.w = b->w;
    o->yaw = ang;
    o->top.x = c->x;
    o->top.y = c->y;
    o->top.z = c->z;
    o->top.w = c->w;
    o->bottom.x = d->x;
    o->bottom.y = d->y;
    o->bottom.z = d->z;
    o->bottom.w = d->w;
    o->unread_90 = m;
    o->side_step = sideStep;
    o->unread_e4 = xe4Value;{
    o->bottom_yaw = o->yaw;
    o->top_yaw = wrap(3.1415927f + o->yaw, 6.2831855f);
    if (o->unread_90 != 0 && o->unread_90 != 1) o->unread_90 = 1;
    o->number = numberValue;
    o->lock_state = lockState;
    o->text = text;
    {
        float l1 = fabsf_ptr(&o->side.z);
        if (fabsf_ptr(&o->side.x) > l1) {
            o->side_dir.x = o->side.x;
            o->side_dir.y = 0.0f;
            o->side_dir.z = 0.0f;
            o->side_dir.w = w;
        } else {
            float z = o->side.z;
            o->side_dir.x = 0.0f;
            o->side_dir.y = 0.0f;
            o->side_dir.z = z;
            o->side_dir.w = w;
        }
    }
    Ent_LADDER_calc_entry_side(o);
    Ent_LADDER_calc_exit_side(o);
}}
