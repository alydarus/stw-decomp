/* 80152548 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80152548 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xcc]; V4 v[16]; float a[8]; float b[8]; } P;
typedef struct { char p[0x14]; float x14, x18, x1c, x20; char p24[0xc4 - 0x24]; int xc4; } E;
typedef struct { char p[4]; E *x4; char p8[0x14 - 8]; float x14; s8 x18; } O;
typedef struct { float x0; float x4; char p8[8]; } DT;
extern DT D_80360434;
extern V4 D_803a8a1c;
extern float sda_m7e24;
extern float sda_m7e28;
extern const float sda2_m5dc0;
extern const float sda2_m5d24;
extern const float sda2_m5cf4;
extern const float sda2_m5d08;
extern const float sda2_m5d88;
extern const float sda2_m5d78;
extern P *fn_80155e18(void);
void fn_80152548(O *o) {
    float t = o->x14;
    if (t > sda2_m5dc0) {
        o->x14 = t - D_80360434.x4;
        if (o->x14 <= sda2_m5dc0) {
            E *e = o->x4;
            u8 f;
            int k = e->xc4;
            f = 0;
            if (k == 0x44 || k == 0x27) f = 1;
            if (f) {
                float x = e->x14;
                float y = e->x18;
                float z = D_803a8a1c.z - sda2_m5d24 * sda_m7e24;
                float w = e->x20;
                s8 i = o->x18;
                P *p = fn_80155e18();
                p->v[i].x = x;
                p->v[i].y = y;
                p->v[i].z = z;
                p->v[i].w = w;
                p->a[i] = sda2_m5cf4;
                p->b[i] = sda2_m5d08;
            } else {
                s8 i = o->x18;
                P *p = fn_80155e18();
                if (i < 7) {
                    p->v[i].x = D_803a8a1c.x;
                    p->v[i].y = D_803a8a1c.y;
                    p->v[i].z = D_803a8a1c.z;
                    p->v[i].w = D_803a8a1c.w;
                    p->a[i] = sda_m7e24;
                    p->b[i] = sda_m7e28;
                } else {
                    p->v[i].x = p->v[15].x;
                    p->v[i].y = p->v[15].y;
                    p->v[i].z = p->v[15].z;
                    p->v[i].w = p->v[15].w;
                    p->a[i] = sda2_m5d88;
                    p->b[i] = sda2_m5d78;
                }
            }
        }
    }
}
