/* 80214aa4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MagicDusts_Init */
//CPP
#include "match/ctx.h"
#include "match/new_array.h"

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
extern "C" { char D_803398e0[] = "se_magic_dust.cpp"; }
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void __construct_array(void *, void *, void *, u32, u32);
extern "C" void MagicDust_dtor(void);
extern "C" void MagicDust_ctor(void);
extern "C" void __ct__4Vec4Fv(void);
extern "C" void MagicDust_SetIndex(P *, int);
extern "C" void PointCloud_Init(void *, int, V4 *);
extern "C" double cos(double);
extern "C" double sin(double);
struct S8 { int a, b; };
extern S8 sda_m65b0;
extern S8 sda_m65a8;
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_803398e0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline int Rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
/* 80214aa4: se_magic_dust init (particle pool + two 16-point rings) */
extern "C" void MagicDusts_Init(Dust *d, int n) {
    u32 k;
    int i;
    int j;
    int m;
    d->n = n;
    d->x4 = 0;
    k = d->n;
    if (d->x8) {
        __destroy_new_array(d->x8, (void *)MagicDust_dtor);
        d->x8 = 0;
    }
    if (k) d->x8 = (P *)__construct_new_array(Alloc(k * sizeof(P) + ARRAY_HEADER), (void *)MagicDust_ctor, (void *)MagicDust_dtor, sizeof(P), k);
    k = d->n;
    if (d->xc) {
        Memory_Free(d->xc);
        d->xc = 0;
    }
    if (k) d->xc = (P **)Alloc(k << 2);
    for (i = 0; i < d->n; i++) {
        MagicDust_SetIndex(&d->x8[i], i);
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
