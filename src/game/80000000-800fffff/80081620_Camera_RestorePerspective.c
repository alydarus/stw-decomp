/* 80081620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Camera_RestorePerspective */
/* The camera at 803849c8. Names from the frustum computed here; the two flags as in 8008104c. */
#include "match/ctx.h"
typedef struct { char p[0x84]; float fov; float near_z; float far_z; float aspect; char p94[0xc]; u8 projection_dirty; u8 force_projection; } O;
typedef struct { char p[6]; u16 h6; } RM;
extern RM *sda_m7ff8;
extern unsigned sda_m73e8;
extern float sda2_m6ea0;
extern double tan(double);
extern void C_MTXFrustum(float (*)[4], float, float, float, float, float, float);
extern void GXSetProjection(float (*)[4], int);
extern void GXSetScissor(unsigned, unsigned, unsigned, unsigned);
void Camera_RestorePerspective(O *o) {
    if (o->projection_dirty || o->force_projection) {
        float m[4][4];
        float s = (float)tan(o->fov * sda2_m6ea0);
        float a = o->near_z * s;
        float b = a * o->aspect;
        C_MTXFrustum(m, a, -a, b, -b, o->near_z, o->far_z);
        GXSetProjection(m, 0);
        GXSetScissor(0, sda_m73e8, 0x200, sda_m7ff8->h6 - (sda_m73e8 << 1));
        o->projection_dirty = 0;
    }
}
