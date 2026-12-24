/* 8005ac68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShieldVolume_world_points */
/* ORIGINAL READS UNSET VALUE: f30 at 8005ad2c: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
extern V4 D_80351918[][5];
void ShieldVolume_world_points(void *unused, int k, V4 *out, const float *m) {
    V4 *p = D_80351918[k];
    float w;
    int i;
    for (i = 0; i < 5; i++) {
        V4 *s = &p[i];
        V4 *d = &out[i];
        float x = s->x;
        float y = s->y;
        float z = s->z;
        float rx, ry, rz;
        rz = m[11] + (x * m[8] + y * m[9] + z * m[10]);
        ry = m[7] + (x * m[4] + y * m[5] + z * m[6]);
        rx = m[3] + (x * m[0] + y * m[1] + z * m[2]);
        d->x = rx; d->y = ry; d->z = rz;
        d->w = w;
    }
}
