/* 800b8704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_Init */
/* Field names: sheet: what 800b9c28 hands to SpriteSheet_GetFrameRect; material: its +0x14, set in 8009be6c; page_count: pages of 16 sprites */
//CPP
#include "match/ctx.h"

// Random points on rings for the effect tables. The DOL adds and scales each random value right after its call
// (fmadds 0x800b8964 after the call 0x800b8960), so the call stands in the sum itself.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { f32 x, y, z, w; };
struct V4c { f32 x, y, z, w; V4c(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Rec { u8 a0; char p1[3]; void *a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; };
struct Cfg { Rec *recs; u32 n; };
struct K { char *name; int x4; };
struct L { int a; int b; };
struct M { int p; char *q; };
struct T8 { int n; void *p; };
struct O { char p0[4]; u16 x4; u16 x6; char *x8; void **xc; char sprites[0x1c]; char sheet[0x14]; u16 material; char p42[6]; u32 page_count; };
extern "C" {
extern const K sda2_m6a28;
char D_8031c1d0[] = "dust_effects.cpp";
extern int sda13_m6630;
extern T8 gB_80478ae8, sda13_m71b8, sda13_m71c0, gA_80478ab0, gB_80478aa0, gA_80478a90, gA_80478a88, sda13_m7200, D_80478a70, sda13_m7218, gA_80478a60;
T8 gA_80478a58;
T8 gA_80478ae0;
T8 gB_80478ab8;
T8 gA_80478aa8;
T8 gA_80478a98;
T8 gA_80478a78;
T8 gA_80478a50;
void DustParticle_ctor(void);
void DustParticle_dtor(void);
void __ct__4Vec4Fv(void *);
int stricmp(void *, char *);
void __as__13Elem_800bc6a8FRC13Elem_800bc6a8(void *, Rec *);
void __destroy_new_array(void *, void *);
void *Memory_Alloc(u32, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, u32);
void Memory_Free(void *);
void Add__8NeedListFRC1E(M *, L *);
void Fill__11SpriteStoreFRC8NeedList(void *, M *);
void Sprite_Alloc(void *, void *, void *);
void __construct_array(void *, void (*)(void *), void *, int, int);
f32 Rng_float(void *);
V4c *V3_RotateY(const V4c &, f32);
V4c *V3_RotateX(const V4c &, f32);
V4c __as__4Vec4FRC4Vec4(V4c *, const V4c &);
void PointCloud_Init(T8 *, int, void *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f5f10
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f6082 */
static const char *earlierText[1] = {
    "app_smoke",
};

static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void DustEffects_Init(O *o, u16 key, const Cfg *cfg) {
    int off;
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    const K *kp;
    u32 sz;
    int j;
    u32 i;
    u16 k;
    M m;
    L l;
    V4 a1[16];
    V4 a2[16];
    V4 c1[16];
    V4 d1[16];
    V4 c2[16];
    V4 d2[16];
    V4 a3[8];
    V4 a4[8];
    V4 a5[8];
    V4 a6[4];
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    off = 0;
    kp = &sda2_m6a28;
    for (; i < cnt; i++, off += 0x1c) {
        if (stricmp(((Rec *)((char *)recs + off))->a4, kp->name) == 0) {
            __as__13Elem_800bc6a8FRC13Elem_800bc6a8(o->sheet, (Rec *)((char *)cfg->recs + off));
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    l.a = o->material;
    l.b = key * sda2_m6a28.x4;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->x6 = 0;
    o->x4 = key;
    o->page_count = (u32)(o->x4 + 15) >> 4;
    n = o->x4;
    if (o->x8) {
        __destroy_new_array(o->x8, DustParticle_dtor);
        o->x8 = 0;
    }
    if (n) {
        o->x8 = (char *)__construct_new_array(Memory_Alloc(n * 0x20 + 0x10, D_8031c1d0, "GC_HW2_Release_Prefix.h", 0x38, 4), DustParticle_ctor, DustParticle_dtor, 0x20, n);
    }
    n2 = o->x4;
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = (void **)Memory_Alloc(n2 * 4, D_8031c1d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        j = k;
        sz = j * 0x20;
        Sprite_Alloc(o->x8 + sz, o->sprites, o->sheet);
        o->xc[j] = o->x8 + sz;
    }
    __construct_array(a1, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 0x10; a++) {
        __as__4Vec4FRC4Vec4((V4c *)&a1[a], *V3_RotateY(V4c(0.0f, 1.0f + Rng_float(&sda13_m6630), 3.0f * Rng_float(&sda13_m6630) + 3.0f), 0.39269909f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a60, 0x10, a1);
    __construct_array(a2, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 0x10; a++) {
        __as__4Vec4FRC4Vec4((V4c *)&a2[a], *V3_RotateY(V4c(0.0f, Rng_float(&sda13_m6630), 2.0f * Rng_float(&sda13_m6630) + 8.0f), 0.39269909f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&D_80478a70, 0x10, a2);
    for (int a = 0; a < 8; a++) {
        f32 z = 1.0f + Rng_float(&sda13_m6630);
        f32 y = 1.0f + Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((V4c *)&a3[a], *V3_RotateY(V4c(0.0f, y, z), 0.78539819f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a78, 8, a3);
    V4c s1(0.0f, 0.25f, 0.0f);
    PointCloud_Init(&sda13_m7200, 1, &s1);
    f32 T, B, Z, A;
    A = -5.0f;
    B = 5.0f;
    Z = 0.0f;
    T = 10.0f;
    V4c t1[24] = {  V4c(A, Z, A), V4c(A, A, A), V4c(A, B, A), V4c(B, Z, A), V4c(B, A, A), V4c(B, B, A), V4c(A, Z, B), V4c(A, A, B), V4c(A, B, B), V4c(B, Z, B), V4c(B, A, B), V4c(B, B, B), V4c(Z, Z, A), V4c(Z, B, A), V4c(Z, T, A), V4c(Z, Z, B), V4c(Z, B, B), V4c(Z, T, B), V4c(A, Z, Z), V4c(A, B, Z), V4c(A, T, Z), V4c(B, Z, Z), V4c(B, B, Z), V4c(B, T, Z)  };
    PointCloud_Init(&gA_80478aa8, 0x18, t1);
    f32 P2, Q2, R2, Z2, N2;
    N2 = -0.5f;
    P2 = 0.5f;
    Z2 = 0.0f;
    R2 = 0.75f;
    Q2 = 1.5f;
    V4c t2[24] = {  V4c(N2, Z2, N2), V4c(N2, R2, N2), V4c(N2, Q2, N2), V4c(P2, Z2, N2), V4c(P2, R2, N2), V4c(P2, Q2, N2), V4c(N2, Z2, P2), V4c(N2, R2, P2), V4c(N2, Q2, P2), V4c(P2, Z2, P2), V4c(P2, R2, P2), V4c(P2, Q2, P2), V4c(Z2, Z2, N2), V4c(Z2, R2, N2), V4c(Z2, Q2, N2), V4c(Z2, Z2, P2), V4c(Z2, R2, P2), V4c(Z2, Q2, P2), V4c(N2, Z2, Z2), V4c(N2, R2, Z2), V4c(N2, Q2, Z2), V4c(P2, Z2, Z2), V4c(P2, R2, Z2), V4c(P2, Q2, Z2)  };
    PointCloud_Init(&gB_80478aa0, 0x18, t2);
    PointCloud_Init(&sda13_m71c0, 0x1e, 0);
    PointCloud_Init(&sda13_m71b8, 0x1e, 0);
    V4 a20[20];
    __construct_array(a20, __ct__4Vec4Fv, 0, 0x10, 0x14);
    for (int a = 0; a < 0x14; a++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630);
        f32 y = 5.0f * Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((V4c *)&a20[a], *V3_RotateY(V4c(0.0f, y, z), 0.31415927f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a88, 0x14, a20);
    for (int a = 0; a < 8; a++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        f32 y = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        __as__4Vec4FRC4Vec4((V4c *)&a4[a], *V3_RotateY(V4c(0.0f, y, z), 0.78539819f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a90, 8, a4);
    for (int a = 0; a < 8; a++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        f32 y = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        __as__4Vec4FRC4Vec4((V4c *)&a5[a], *V3_RotateY(V4c(0.0f, y, z), 0.78539819f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a98, 8, a5);
    for (int a = 0; a < 4; a++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630);
        f32 y = 5.0f * Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((V4c *)&a6[a], *V3_RotateY(V4c(0.0f, y, z), 1.5707964f * (f32)a + -3.1415927f));
    }
    PointCloud_Init(&sda13_m7218, 4, a6);
    V4c s3(0.0f, -0.25f, 0.0f);
    PointCloud_Init(&gA_80478a50, 1, &s3);
    V4c s4(0.0f, -1.0f, 0.0f);
    PointCloud_Init(&gA_80478a58, 1, &s4);
    __construct_array(c1, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 4; a++) {
        f32 r = 0.78539819f * (f32)a;
        V4 *e;
        for (int b = 0; b < 4; b++) {
            __as__4Vec4FRC4Vec4((V4c *)(e = &c1[b + a * 4]), *V3_RotateY(*V3_RotateX(V4c(0.0f, 0.0f, 0.5f * (8.0f * Rng_float(&sda13_m6630)) + 8.0f), r), 1.5707964f * (f32)b + -3.1415927f));
            e->y *= 0.5f;
        }
    }
    PointCloud_Init(&gA_80478ab0, 0x10, c1);
    __construct_array(d1, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 4; a++) {
        f32 y = 0.5f * (f32)a + 0.25f;
        for (int b = 0; b < 4; b++) {
            __as__4Vec4FRC4Vec4((V4c *)&d1[b + a * 4], V4c(0.0f, y, 0.0f));
        }
    }
    PointCloud_Init(&gB_80478ab8, 0x10, d1);
    __construct_array(c2, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 4; a++) {
        f32 r = 0.78539819f * (f32)a;
        V4 *e;
        for (int b = 0; b < 4; b++) {
            __as__4Vec4FRC4Vec4((V4c *)(e = &c2[b + a * 4]), *V3_RotateY(*V3_RotateX(V4c(0.0f, 0.0f, 0.5f * (4.0f * Rng_float(&sda13_m6630)) + 4.0f), r), 1.5707964f * (f32)b + -3.1415927f));
            e->y *= 0.5f;
        }
    }
    PointCloud_Init(&gA_80478ae0, 0x10, c2);
    __construct_array(d2, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int a = 0; a < 4; a++) {
        f32 y = 0.5f * (f32)a + 0.25f;
        for (int b = 0; b < 4; b++) {
            __as__4Vec4FRC4Vec4((V4c *)&d2[b + a * 4], V4c(0.0f, y, 0.0f));
        }
    }
    PointCloud_Init(&gB_80478ae8, 0x10, d2);
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}

const K sda2_m6a28 = { "app_smoke", 1 };
