/* 802348b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SAMPLED_EFFECT_Setup */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct M { u16 n; char p2[2]; V3 *x4; u16 *x8; u8 xc; } M;
typedef struct T { int x0; int x4; struct F8 x8; char p9[3]; int xc; } T;
typedef struct O { char p[0x14]; char *x14; V4 x18; char p28[8]; int x30; T *x34; M *x38; } O;
extern char D_8033ca10[];
extern int sda_m6a94;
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void __ct__4Vec3Fv(void);
extern void PointCloud_CentreAndGetOrigin(V4 *, M *, int, int);
extern int stricmp(const char *, const char *);
extern void *SoundTables_Pick(int, int);
extern void fn_801806ac(T *, void *);
static inline void setv(V3 *d, float x, float y, float z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
static inline M *mctor(M *m, V4 *pts, u16 n) {
    u16 i;
    m->n = n;
    m->x4 = __construct_new_array(Memory_Alloc(m->n * 0xc + 0x10, D_8033ca10, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__4Vec3Fv, 0, 0xc, m->n);
    m->x8 = Memory_Alloc(m->n * 2, D_8033ca10, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < m->n; i++) {
        V3 *d = &m->x4[i];
        setv(d, pts[i].x, pts[i].y, pts[i].z);
        m->x8[i] = i;
    }
    sda_m6a94++;
    return m;
}
void Ent_SAMPLED_EFFECT_Setup(O *o, char *name, V4 *pts, u16 n) {
    M *m = Memory_Alloc(0x10, D_8033ca10, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (m) {
        mctor(m, pts, n);
        m->xc = 0;
    }
    o->x38 = m;
    {
        V4 t;
        PointCloud_CentreAndGetOrigin(&t, o->x38, 4, 1);
        o->x18.x = t.x;
        o->x18.y = t.y;
        o->x18.z = t.z;
        o->x18.w = t.w;
    }
    o->x14 = name;
    o->x30 = -1;
    if (stricmp(o->x14, "MAINFIRE_POINTLIST") == 0) {
        T *t = Memory_Alloc(0x10, D_8033ca10, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (t) {
            t->x0 = 0;
            t->x4 = 0;
            t->x8.a0 = 0;
            t->xc = 0;
        }
        o->x34 = t;
        fn_801806ac(o->x34, SoundTables_Pick(0x3d, 0));
    }
}
