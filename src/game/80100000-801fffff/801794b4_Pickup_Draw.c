/* 801794b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_Draw */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { f32 m[4][4]; } M44;
typedef struct {
    char p0[0x1c];
    f32 x, y, z;
    char p28[0x50 - 0x28];
    u32 age;
    char p54[0x5c - 0x54];
    char model[0xc];
    char colour[8];
    M44 matrix;
    u8 is_orb;
} O;
extern double cos(double);
extern double sin(double);
extern u8 Pickup_is_blinked_off(O *);
extern void DrawList_AddTransformed(void *, void *);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
static inline void trans(f32 *row0, f32 *row1, f32 *row2, f32 *row3, f32 x, f32 y, f32 z) {
    int i;
    for (i = 0; i < 4; i++) {
        row0[i] += x * row3[i];
        row1[i] += y * row3[i];
        row2[i] += z * row3[i];
    }
}
void Pickup_Draw(O *o) {
    if (o->is_orb == 0) switch (Pickup_is_blinked_off(o)) { case 0: {
        f32 a = 3.1415927f * ((f32)(o->age % 360) / 180.0f);
        f32 t = WRAP(a);
        f32 s = cos(t);
        f32 c = sin(t);
        M44 m;
        f32 x, y, z;
        f32 k0 = 0.0f, k1 = 1.0f;
        int i;
        m.m[0][0] = s;
        m.m[0][2] = c;
        m.m[2][2] = s;
        m.m[2][0] = -c;
        m.m[3][3] = k1;
        m.m[1][1] = k1;
        m.m[3][0] = k0;
        m.m[1][0] = k0;
        m.m[3][2] = k0;
        m.m[1][2] = k0;
        m.m[3][1] = k0;
        m.m[2][1] = k0;
        m.m[0][1] = k0;
        m.m[2][3] = k0;
        m.m[1][3] = k0;
        m.m[0][3] = k0;
        z = o->z + k0;
        y = o->y + k1;
        x = o->x + k0;
        {
            f32 *row3 = m.m[3], *row1 = m.m[1], *row2 = m.m[2];
            trans(m.m[0], row1, row2, row3, x, y, z);
        }
        o->matrix = m;
        DrawList_AddTransformed(o->model, o->colour);
    }}
}
