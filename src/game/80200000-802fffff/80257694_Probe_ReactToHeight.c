/* 80257694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_ReactToHeight */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x38]; f32 dist; char p3c[0x40 - 0x3c]; f32 pos_dir_x, pos_dir_y, pos_dir_z, pos_dir_w, pos_dist, pos_height; char p58[0xbc - 0x58]; f32 min_dist; char pc0[0xc4 - 0xc0]; f32 min_height, max_height; char pcc[0xe0 - 0xcc]; f32 slope; } Q;
typedef struct {
    f32 time, raise; char p8[0x14 - 8]; f32 clear_time, height_pause; char p1c[0x30 - 0x1c]; Q *orbit; f32 saved_dir_x, saved_dir_y, saved_dir_z, saved_dir_w, saved_dist, saved_height;
    BF flags; BF flags4d; char p4e[2]; f32 height_step, height_sum, next_height_test, height_clear_at, ceiling_height;
} T;
typedef struct { f32 x0, x4; } A;
extern const float sda2_m31f0 = 10.025f;
extern const float sda2_m3200 = 1.0f;
extern const float sda2_m320c;
static inline f32 clampf(f32 v, Q *q) { if (v < q->min_height) v = q->min_height; else if (v > q->max_height) v = q->max_height; return v; }
static inline f32 clampf2(f32 v, Q *q) { if (v < q->min_height) return q->min_height; if (v > q->max_height) return q->max_height; return v; }
static inline void sb(T *t, int x, int y) { t->flags.b2 = x; t->flags.b3 = y; }
void Probe_ReactToHeight(T *t, A * __restrict a, void *unused3, u8 f6, void *unused5, u8 f8, A * __restrict b)
{
    if (f6 && f8) return;
    if (f6) {
        u8 b0;
        f32 v;
        Q *q;
        if (t->orbit->dist >= sda2_m31f0) return;
        b0 = t->flags.b0;
        if (b0 && t->height_step > sda2_m320c && !t->flags.b1) return;
        v = t->raise;
        if (!b0 && !t->flags4d.b0) {
            t->flags4d.b0 = 1;
            q = t->orbit;
            t->saved_dir_x = q->pos_dir_x;
            t->saved_dir_y = q->pos_dir_y;
            t->saved_dir_z = q->pos_dir_z;
            t->saved_dir_w = q->pos_dir_w;
            t->saved_dist = q->pos_dist;
            t->saved_height = q->pos_height;
        }
        t->flags.b0 = 1;
        t->flags.b1 = 0;
        t->height_step = v;
        t->height_sum += v;
        q = t->orbit;
        q->pos_height = clampf(q->pos_height + t->height_step, q);
        t->next_height_test = t->time + t->height_pause;
        t->height_clear_at = t->time + t->clear_time;
    } else if (f8) {
        f32 d;
        Q *q;
        t->flags.b2 = 1;
        d = b->x4 - sda2_m3200;
        t->flags.b3 = 0;
        d = clampf(d - a->x4, t->orbit);
        t->ceiling_height = d;
        q = t->orbit;
        q->pos_dist = q->slope * (d - q->min_height) + q->min_dist;
        q->pos_height = d;
    }
}
