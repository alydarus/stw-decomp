/* 800e08f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Light_Draw */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
//CPP
#include "match/ctx.h"

/* alpha is a byte made from a float product: the DOL converts once (fctiwz at 0x800e0a5c) and stores it last at 0x800e0ae4 */
typedef unsigned char u8;
struct C4 { u8 r, g, b, a; C4(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; } C4() {} };
struct M44 { float m[16]; };
struct E { char p0[0xc]; C4 col; char p10[4]; M44 m; void setCol(C4 v) { col.r = v.r; col.g = v.g; col.b = v.b; col.a = v.a; } };
struct F { u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1; };
struct O {
    E e[2];
    float pos_x, pos_y, pos_z;
    char pb4[4];
    float dir_x, dir_y, dir_z;
    char pc4[4];
    F flags;
    char pc9[3];
    float size, drawn_size;
    char pd4[4];
    float ratio, width_scale;
    u8 red, green, blue;
    char pe3[0xec - 0xe3];
    float brightness;
    char pf0[0xfc - 0xf0];
    int kind;
};
struct G { char p0[0x74]; float x, y, z; };
extern G D_803849c8;
extern int sda_m662c;
extern u8 D_80478bdf;
extern "C" float Random_float(int *);
extern "C" void M44_PreMultiply(M44 *, void *);
extern "C" void DrawList_AddTransformed(E *, C4 *);

static inline void scale(M44 *m, float x, float y, float z) {
    m->m[0] = x; m->m[5] = y; m->m[10] = z; m->m[15] = 1.0f;
    m->m[12] = 0.0f; m->m[8] = 0.0f; m->m[4] = 0.0f; m->m[13] = 0.0f; m->m[9] = 0.0f; m->m[1] = 0.0f;
    m->m[14] = 0.0f; m->m[6] = 0.0f; m->m[2] = 0.0f; m->m[11] = 0.0f; m->m[7] = 0.0f; m->m[3] = 0.0f;
}
static inline void setT(M44 *m, float x, float y, float z) { m->m[3] = x; m->m[7] = y; m->m[11] = z; }

extern "C" void Light_Draw(O *o, void *p, float dt)
{
    static float s = 1.0f;
    M44 m;
    float d = 1.0f;
    u8 a;
    if (!o->flags.b7) return;
    if (!o->flags.b2) return;
    if (o->kind == 1) {
        float t = o->dir_x * -D_803849c8.x + o->dir_y * -D_803849c8.y + o->dir_z * -D_803849c8.z;
        d = t;
        if (t <= 0.0f) return;
    }
    if (o->kind == 2) {
        s = dt * (Random_float(&sda_m662c) - 0.5f) + s;
        if (s > 1.0f) s = 1.0f;
        if (s < 0.9f) s = 0.9f;
    }
    o->drawn_size = d * (s * (o->size * (o->ratio * o->brightness)));
    a = s * (128.0f * o->ratio * o->brightness);
    scale(&m, o->drawn_size * o->width_scale, o->drawn_size, 1.0f);
    M44_PreMultiply(&m, p);
    setT(&m, o->pos_x, o->pos_y, o->pos_z);
    {
        C4 c(o->red, o->green, o->blue, a);
        o->e[D_80478bdf].setCol(c);
    }
    o->e[D_80478bdf].m = m;
    DrawList_AddTransformed(&o->e[D_80478bdf], &o->e[D_80478bdf].col);
}
