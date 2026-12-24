/* 800816d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Camera_SetFog */
/* The camera at 803849c8 (80081620). Fog names from the parameters of GXSetFog. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 r, g, b, a; } C;
typedef struct { char p[0x40]; int view_distance; char q[0x88 - 0x44]; float near_z; float far_z; float aspect; u8 fog_r, fog_g, fog_b, fog_a; void *fog_type; } O;
extern C sda2_m2144;
extern float sda_m7ed0;
extern float min_float(float *, float *);
extern void GXSetFog(void *, float, float, float, float, C);
void Camera_SetFog(O *o, u8 flag) {
    C col;
    f32 f;
    f32 r;
    *(u32 *)&col = *(const u32 *)&sda2_m2144;
    col.r = o->fog_r;
    col.g = o->fog_g;
    col.b = o->fog_b;
    col.a = o->fog_a;
    f = 45.254833f + (f32)o->view_distance;
    r = min_float(&o->far_z, &f) - 45.254833f;
    if (flag) {
        GXSetFog(o->fog_type, 0.0f, r * sda_m7ed0, o->near_z, o->far_z, col);
    } else {
        GXSetFog(o->fog_type, 0.0f, r, o->near_z, o->far_z, col);
    }
}
