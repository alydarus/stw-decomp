/* fn_800816d8 @ 800816d8  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: D_803849c8 Camera (called by 8007fc88); fog_type, fog_r..a, near_z, far_z passed to GXSetFog (802bac38);
 * fog_dist at +0x40 written by 800ff42c.
 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { char p[0x40]; int fog_dist; char q[0x88 - 0x44]; float near_z; float far_z; float aspect; u8 fog_r, fog_g, fog_b, fog_a; int fog_type; } Camera;
extern GXColor sda2_m2144;
extern float sda_m7ed0;
extern float fn_8001bf60(float *, float *);
extern void fn_802bac38(int, GXColor, float, float, float, float);
void fn_800816d8(Camera *cam, u8 flag) {
    GXColor col;
    f32 f;
    f32 r;
    *(u32 *)&col = *(const u32 *)&sda2_m2144;
    col.r = cam->fog_r;
    col.g = cam->fog_g;
    col.b = cam->fog_b;
    col.a = cam->fog_a;
    f = 45.254833f + (f32)cam->fog_dist;
    r = fn_8001bf60(&cam->far_z, &f) - 45.254833f;
    if (flag) {
        fn_802bac38(cam->fog_type, col, 0.0f, r * sda_m7ed0, cam->near_z, cam->far_z);
    } else {
        fn_802bac38(cam->fog_type, col, 0.0f, r, cam->near_z, cam->far_z);
    }
}
