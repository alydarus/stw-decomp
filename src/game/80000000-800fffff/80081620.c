/* fn_80081620 @ 80081620  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: D_803849c8 Camera (800812ec, 80089018, 80220c58, 8024ff10); fov_rad/near_z/far_z/aspect passed to
 * tan(fov_rad * 0.5f) and C_MTXFrustum/GXSetProjection; sda_m7ff8 is GXRenderModeObj (efbHeight at +0x06 in GXStruct.h).
 */
#include "match/ctx.h"
typedef struct { char p[0x84]; float fov_rad; float near_z; float far_z; float aspect; char p94[0xc]; u8 ortho_active; u8 force_proj; } Camera;
typedef struct { char p[6]; u16 efbHeight; } GXRenderModeObj;
extern GXRenderModeObj *sda_m7ff8;
extern unsigned sda_m73e8;
extern float sda2_m6ea0;
extern double fn_802d1de8(double);
extern void fn_8029d2f8(float (*)[4], float, float, float, float, float, float);
extern void fn_802bb470(float (*)[4], int);
extern void fn_802bb8c4(unsigned, unsigned, unsigned, unsigned);
void fn_80081620(Camera *cam) {
    if (cam->ortho_active || cam->force_proj) {
        float m[4][4];
        float s = (float)fn_802d1de8(cam->fov_rad * sda2_m6ea0);
        float a = cam->near_z * s;
        float b = a * cam->aspect;
        fn_8029d2f8(m, a, -a, b, -b, cam->near_z, cam->far_z);
        fn_802bb470(m, 0);
        fn_802bb8c4(0, sda_m73e8, 0x200, sda_m7ff8->efbHeight - (sda_m73e8 << 1));
        cam->ortho_active = 0;
    }
}
