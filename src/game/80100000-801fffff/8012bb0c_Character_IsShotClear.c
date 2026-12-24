/* 8012bb0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_IsShotClear; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
extern unsigned D_8038ca98[];
extern double cos(double);
extern double sin(double);
extern float fabsf_ptr(float *);
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline float xz2(const V4 *v) {
    float xx = v->x * v->x;
    float zz = v->z * v->z;
    return xx + zz;
}
/* k-th member of the group */
static inline Character *Member(const Character *a, int k) { return a->nearby.items[k]; }
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
u8 Character_IsShotClear(Character *o, const Character *t) {
    float sn, cs, r2;
    f32 w;
    float ncs;
    float dx, dz;
    s8 i;
    s8 j;
    sn = cos(-o->yaw);
    cs = sin(-o->yaw);
    dz = o->pos.z - t->pos.z;
    dx = o->pos.x - t->pos.x;
    ncs = -cs;
    r2 = dx * dx + dz * dz;
    for (i = 0; i < o->nearby_count; i++) {
        Character *e = Member(o, i);
        if (!ally(e->alliance_group, o->alliance_group)) {
            V4 d;
            float ex = e->pos.x - o->pos.x;
            float ez = e->pos.z - o->pos.z;
            float ey = e->pos.y - o->pos.y;
            d.x = ex;
            d.y = ey;
            d.z = ez;
            d.w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stfs f28 at 0x8012bc04 (DOL 8012bc04; fix for PC port) */
            if (fabsf_ptr(&d.y) < 1.8f) {
                if (xz2(&d) < r2) {
                    V4 q;
                    set3(&q, d.x * sn + d.z * cs, 0.0f, d.x * ncs + d.z * sn);
                    if (q.z > -0.1f && fabsf_ptr(&q.x) < 1.0f) return 0;
                }
            }
        }
    }
    {
        for (j = 0; j < t->nearby_count; j++) {
            Character *e = Member(t, j);
            if (o != e && !ally(e->alliance_group, o->alliance_group)) {
                float ez = e->pos.z - o->pos.z;
                float ex = e->pos.x - o->pos.x;
                if (ex * ex + ez * ez < r2) {
                    V4 q;
                    set3(&q, ex * sn + ez * cs, 0.0f, ex * ncs + ez * sn);
                    if (q.z > -0.1f && fabsf_ptr(&q.x) < 1.0f) {
                        float dy = Member(t, j)->pos.y - t->pos.y;
                        if (fabsf_ptr(&dy) < 1.8f) return 0;
                    }
                }
            }
        }
    }
    return 1;
}
