/* 8012bb0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012bb0c; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct E { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x232 - 0x54]; u8 alliance_group; char p233[0x570 - 0x233]; struct E **nearby; char p574[0x580 - 0x574]; int nearby_count; } E;
extern unsigned D_8038ca98[];
extern double cos(double);
extern double sin(double);
extern float fn_80012ad0(float *);
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline float xz2(const V4 *v) {
    float xx = v->x * v->x;
    float zz = v->z * v->z;
    return xx + zz;
}
/* k-th member of the group */
static inline E *Member(const E *a, int k) { return a->nearby[k]; }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
u8 fn_8012bb0c(E *o, const E *t) {
    float sn, cs, r2;
    f32 w;
    float ncs;
    float dx, dz;
    s8 i;
    s8 j;
    sn = cos(-o->yaw);
    cs = sin(-o->yaw);
    dz = o->pos_z - t->pos_z;
    dx = o->pos_x - t->pos_x;
    ncs = -cs;
    r2 = dx * dx + dz * dz;
    for (i = 0; i < o->nearby_count; i++) {
        E *e = Member(o, i);
        if (!ally(e->alliance_group, o->alliance_group)) {
            V4 d;
            float ex = e->pos_x - o->pos_x;
            float ez = e->pos_z - o->pos_z;
            float ey = e->pos_y - o->pos_y;
            d.x = ex;
            d.y = ey;
            d.z = ez;
            d.w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stfs f28 at 0x8012bc04 (DOL 8012bc04; fix for PC port) */
            if (fn_80012ad0(&d.y) < 1.8f) {
                if (xz2(&d) < r2) {
                    V4 q;
                    set3(&q, d.x * sn + d.z * cs, 0.0f, d.x * ncs + d.z * sn);
                    if (q.z > -0.1f && fn_80012ad0(&q.x) < 1.0f) return 0;
                }
            }
        }
    }
    {
        for (j = 0; j < t->nearby_count; j++) {
            E *e = Member(t, j);
            if (o != e && !ally(e->alliance_group, o->alliance_group)) {
                float ez = e->pos_z - o->pos_z;
                float ex = e->pos_x - o->pos_x;
                if (ex * ex + ez * ez < r2) {
                    V4 q;
                    set3(&q, ex * sn + ez * cs, 0.0f, ex * ncs + ez * sn);
                    if (q.z > -0.1f && fn_80012ad0(&q.x) < 1.0f) {
                        float dy = Member(t, j)->pos_y - t->pos_y;
                        if (fn_80012ad0(&dy) < 1.8f) return 0;
                    }
                }
            }
        }
    }
    return 1;
}
