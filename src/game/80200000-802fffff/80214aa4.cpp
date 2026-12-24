/* 80214aa4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80214aa4 */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};
struct V4 { float x, y, z, w; };
struct P { char p[0x34]; };
struct Dust { int n; int x4; P *x8; P **xc; };
extern "C" char D_803398e0[];
extern "C" void *fn_80268b30(u32, char *, const char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void __construct_array(void *, void *, void *, u32, u32);
extern "C" void fn_802152c0(void);
extern "C" void fn_802152fc(void);
extern "C" void __ct__4Vec4Fv(void);
extern "C" void fn_80215054(P *, int);
extern "C" void PointCloud_Init(void *, int, V4 *);
extern "C" double cos(double);
extern "C" double sin(double);
struct S8 { int a, b; };
extern S8 sda_m65b0;
extern S8 sda_m65a8;
inline void *Alloc(u32 s) { return fn_80268b30(s, D_803398e0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline int Rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
/* 80214aa4: se_magic_dust init (particle pool + two 16-point rings) */
extern "C" void fn_80214aa4(Dust *d, int n) {
    u32 k;
    int i;
    int j;
    int m;
    d->n = n;
    d->x4 = 0;
    k = d->n;
    if (d->x8) {
        __destroy_new_array(d->x8, (void *)fn_802152c0);
        d->x8 = 0;
    }
    if (k) d->x8 = (P *)__construct_new_array(Alloc(k * 0x34 + 0x10), (void *)fn_802152fc, (void *)fn_802152c0, 0x34, k);
    k = d->n;
    if (d->xc) {
        fn_80268d78(d->xc);
        d->xc = 0;
    }
    if (k) d->xc = (P **)Alloc(k << 2);
    for (i = 0; i < d->n; i++) {
        fn_80215054(&d->x8[i], i);
        d->xc[i] = &d->x8[i];
    }
    {
        V4 tv;
        V4 *t = &tv;
        V4 r[16];
        float a;
        __construct_array(r, (void *)__ct__4Vec4Fv, 0, 16, 16);
        for (j = 0; j < 16; j++) {
            a = 0.3926991f * (float)j;
            a = a - 6.2831855f * (float)Rnd(a / 6.2831855f);
            t->x = 0.0f;
            t->y = 0.0f;
            t->z = 0.5f;
            {
                float x = t->x;
                float sn = cos(a);
                float cs = sin(a);
                t->x = t->x * sn + t->z * cs;
                t->z = x * -cs + t->z * sn;
            }
            r[j] = *t;
        }
        PointCloud_Init(&sda_m65b0, 16, r);
    }
    {
        V4 tv;
        V4 *t = &tv;
        V4 r[16];
        float a;
        __construct_array(r, (void *)__ct__4Vec4Fv, 0, 16, 16);
        for (m = 0; m < 16; m++) {
            a = 0.3926991f * (float)m;
            a = a - 6.2831855f * (float)Rnd(a / 6.2831855f);
            t->x = 0.0f;
            t->y = 0.0f;
            t->z = 0.5f;
            {
                float x = t->x;
                float sn = cos(a);
                float cs = sin(a);
                t->x = t->x * sn + t->z * cs;
                t->z = x * -cs + t->z * sn;
            }
            r[m] = *t;
        }
        PointCloud_Init(&sda_m65a8, 16, r);
    }
}
