/* fn_8008104c @ 8008104c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Resets a view: two lens blocks (pi/4, 1, 600, 512 and pi/4, 1, 6000, 4/3; .sdata2 values checked
   in the DOL), eye (0,1,-5), target 0 and up (0,1,0), then dir = unit(target - eye).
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
    f32 near_z;
    f32 fov;
    f32 aspect;
    f32 far_z;
    f32 size;
    u8 r, g, b, a;
    int mode;
};

struct View {
    Lens lens;
    f32 x1c, x20, x24, x28;
    f32 x2c, x30, x34;
    char p38[0xc];
    f32 eye_x, eye_y, eye_z, x50;
    f32 at_x, at_y, at_z, x60;
    f32 up_x, up_y, up_z, x70;
    V4 dir;
    f32 fov2, aspect2, far2, ratio2;
    u8 r2, g2, b2, a2;
    int mode2;
    u32 colour;
    u8 xa0, xa1;
};

extern "C" void fn_8008104c(View *v)
{
    v->lens.near_z = 0.0f;
    v->lens.fov = 0.7853982f;
    v->lens.aspect = 1.0f;
    v->lens.far_z = 600.0f;
    v->lens.size = 512.0f;
    v->lens.r = 0;
    v->lens.g = 0;
    v->lens.b = 0;
    v->lens.a = 0x40;
    v->lens.mode = 7;
    v->x1c = 0.0f;
    v->x20 = 1.0f;
    v->x24 = -5.0f;
    v->x2c = 0.0f;
    v->x30 = 0.0f;
    v->x34 = 0.0f;
    v->fov2 = 0.7853982f;
    v->aspect2 = 1.0f;
    v->far2 = 6000.0f;
    v->ratio2 = 1.3333334f;
    v->r2 = 0;
    v->g2 = 0;
    v->b2 = 0;
    v->a2 = 0x40;
    v->mode2 = 7;
    v->xa0 = 0;
    v->xa1 = 1;
    v->eye_x = 0.0f;
    v->eye_y = 1.0f;
    v->eye_z = -5.0f;
    v->at_x = 0.0f;
    v->at_y = 0.0f;
    v->at_z = 0.0f;
    v->colour = 0xffffff;
    v->up_x = 0.0f;
    v->up_y = 1.0f;
    v->up_z = 0.0f;
    V4 direction;
    V4 *d = &direction;
    d->set(v->at_x - v->eye_x, v->at_y - v->eye_y, v->at_z - v->eye_z);
    normalise(d);
    v->dir = *d;
}
