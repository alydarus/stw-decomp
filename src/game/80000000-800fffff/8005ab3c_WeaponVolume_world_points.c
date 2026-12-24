/* WeaponVolume_world_points @ 8005ab3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
typedef struct P { f32 x, y, z, w; } P;
typedef struct WV { P p[4]; } WV;
extern WV D_80350A18[16];
void WeaponVolume_world_points(void *a0, int kind, P *out, const f32 *m) {
    f32 saved_reg_f30;
    int i;
    for (i = 0; i < 3; i++) {
        const P *p = &D_80350A18[kind].p[i];
        P *o = &out[i];
        f32 x = p->x, y = p->y, z = p->z;
        f32 a, b, c;
        c = m[11] + (z * m[10] + (x * m[8] + y * m[9]));
        b = m[7] + (z * m[6] + (x * m[4] + y * m[5]));
        a = m[3] + (z * m[2] + (x * m[0] + y * m[1]));
        o->x = a;
        o->y = b;
        o->z = c;
        o->w = saved_reg_f30;
        o->w = p->w;
    }
}
