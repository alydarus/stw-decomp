/* Camera_SetDefaults @ 8008104c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
   Resets D_803849c8 Camera: eye (+0x1c) and target (+0x2c) from 8007d114/800ff3fc/800ff3cc; active view_eye/view_at
   (+0x44/+0x54) and up (+0x64) copied to Frustum in 800817c0/8008f2e0; two lens blocks (pi/4, 1, 600, 512 and pi/4, 1,
   6000, 4/3); ortho_active (+0xa0) / force_proj (+0xa1) from 8008154c/80081620/800816cc/80081ce0.
   GC 80081144..58 materializes xyz; 80081244/6c copies the unwritten stack word at sp+0x18 to view+0x80.
   The square root is the shared My_sqrtf (include/game/inl_shared.h); D_804782E0 is its NaN result. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    void set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};

static inline void normalise(V4 *v)
{
    f32 zz = v->z * v->z;
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 inv = 1.0f / My_sqrtf(zz + (xx + yy));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}

struct Lens {
    f32 yaw;
    f32 fov;
    f32 near_z;
    f32 far_z;
    f32 size;
    u8 r, g, b, a;
    int mode;
};

struct Camera {
    Lens lens;
    f32 eye_x, eye_y, eye_z, eye_w;
    f32 at_x, at_y, at_z;
    char p38[0xc];
    f32 view_eye_x, view_eye_y, view_eye_z, view_eye_w;
    f32 view_at_x, view_at_y, view_at_z, view_at_w;
    f32 up_x, up_y, up_z, x70;
    V4 dir;
    f32 fov_rad, near_z, far_z, aspect;
    u8 r2, g2, b2, a2;
    int mode2;
    u32 colour;
    u8 ortho_active, force_proj;
};

extern "C" void Camera_SetDefaults(Camera *v)
{
    v->lens.yaw = 0.0f;
    v->lens.fov = 0.7853982f;
    v->lens.near_z = 1.0f;
    v->lens.far_z = 600.0f;
    v->lens.size = 512.0f;
    v->lens.r = 0;
    v->lens.g = 0;
    v->lens.b = 0;
    v->lens.a = 0x40;
    v->lens.mode = 7;
    v->eye_x = 0.0f;
    v->eye_y = 1.0f;
    v->eye_z = -5.0f;
    v->at_x = 0.0f;
    v->at_y = 0.0f;
    v->at_z = 0.0f;
    v->fov_rad = 0.7853982f;
    v->near_z = 1.0f;
    v->far_z = 6000.0f;
    v->aspect = 1.3333334f;
    v->r2 = 0;
    v->g2 = 0;
    v->b2 = 0;
    v->a2 = 0x40;
    v->mode2 = 7;
    v->ortho_active = 0;
    v->force_proj = 1;
    v->view_eye_x = 0.0f;
    v->view_eye_y = 1.0f;
    v->view_eye_z = -5.0f;
    v->view_at_x = 0.0f;
    v->view_at_y = 0.0f;
    v->view_at_z = 0.0f;
    v->colour = 0xffffff;
    v->up_x = 0.0f;
    v->up_y = 1.0f;
    v->up_z = 0.0f;
    V4 direction;
    V4 *d = &direction;
    d->set(v->view_at_x - v->view_eye_x, v->view_at_y - v->view_eye_y, v->view_at_z - v->view_eye_z);
    normalise(d);
    v->dir = *d;
}
