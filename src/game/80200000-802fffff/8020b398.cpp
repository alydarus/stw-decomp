/* 8020b398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020b398 */
//CPP
#include "match/ctx.h"

/* Draws a skinned mesh: sets up lighting and vertex streams, then for every batch loads the environment-map matrix (the first
   bone without its translation) and the bone palette.
   M44 is a class over Matrix: rot is the base-class pointer. The DOL keeps that pointer in its own register through the matrix
   copy (addi r21, r1, 0xd8 at 0x8020b5a8, used at 0x8020b628); fn_8007df54 does the same (0x8007e840 / 0x8007e888). */
extern "C" {
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef float Mtx[3][4];
struct Matrix { float m[4][4]; void ClearTrans() { m[0][3] = m[1][3] = m[2][3] = 0.0f; } };
struct M44 : Matrix { };
typedef struct O { u16 x0; u16 x2; u8 g[16][10]; u16 n[16]; u32 dl[16]; u32 sz[16]; char p144[0x20]; void *x164; void *x168; } O;
extern int sda_m744c;
extern char D_80338aa0[];
extern M44 D_803848a8;
extern Mtx D_803d88ec;
extern u8 D_803a64dc[];
extern void fn_802ba6fc(int, GXColor);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_8020c2c0(void);
extern void fn_802b6c48(void);
extern void fn_802b67fc(int, int);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b71e4(int, void *, int);
extern void fn_8029cff0(void *, void *, void *);
extern void fn_8029d0f0(Mtx, float, float, float);
extern void fn_8029d0bc(Mtx, float, float, float);
extern void fn_802bb674(Mtx, int, int);
extern void fn_802bb5a0(Mtx, int);
extern void fn_802bb5f0(Mtx, int);
extern void fn_802bb858(float, float);
extern void fn_802bb400(u32, u32);
static inline M44 *gm(M44 *m, int k) { return &m[k]; }
static inline void setamb(int ch, u8 a) { GXColor c = {0xff, 0xff, 0xff, 0}; c.a = a; fn_802ba6fc(ch, c); }
extern const GXColor sda2_m20e8;
void fn_8020b398(O *o, M44 *mats, int unused, u8 lit, u8 alt) {
    void *t0;
    void *t1;
    if (lit) {
        GXColor c = sda2_m20e8;
        c.r = 0x1e;
        c.g = 0x1e;
        c.b = 0x1e;
        c.a = 0x1e;
        fn_802ba6fc(2, c);
        if (sda_m744c != 0x15) {
            if (sda_m744c != 0) {
                fn_8007d4b0(sda_m744c);
                sda_m744c = 0;
            }
            fn_8007df54(0x15);
            sda_m744c = 0x15;
        }
    } else {
        if (sda_m744c != 0x12) {
            if (sda_m744c != 0) {
                fn_8007d4b0(sda_m744c);
                sda_m744c = 0;
            }
            fn_8007df54(0x12);
            sda_m744c = 0x12;
        }
    }
    fn_8020c2c0();
    t1 = o->x168;
    t0 = o->x164;
    fn_802b6c48();
    fn_802b67fc(0, 1);
    fn_802b67fc(9, t0 ? 3 : 1);
    fn_802b6c80(0, 9, 1, 3, 10);
    if (t0) fn_802b71e4(9, t0, 6);
    fn_802b67fc(10, 2);
    fn_802b6c80(0, 10, 0, 4, 0);
    fn_802b71e4(10, D_80338aa0, 0xc);
    fn_802b67fc(0xd, t1 ? 3 : 1);
    fn_802b6c80(0, 0xd, 1, 3, 0);
    if (t1) fn_802b71e4(0xd, t1, 4);
    setamb(1, 0x1e);
    if (D_803a64dc[0x115] == 0) {
        M44 m1;
        M44 m2;
        Mtx t;
        Mtx s;
        Mtx b;
        Mtx a;
        int n;
        n = alt ? o->x2 : o->x0;
        for (int i = 0; i < n; i++) {
            m1 = *gm(mats, o->g[i][0]);
            m1.ClearTrans();
            m2 = D_803848a8;
            Matrix *rot = &m2;
            rot->ClearTrans();
            fn_8029cff0(rot, &m1, D_803d88ec);
            fn_8029d0f0(s, -0.5f, -0.5f, 0.0f);
            fn_8029d0bc(t, 0.5f, 0.5f, 1.0f);
            fn_8029cff0(t, s, b);
            fn_8029cff0(b, D_803d88ec, D_803d88ec);
            fn_802bb674(D_803d88ec, 0x21, 0);
            for (int j = 0; j < o->n[i]; j++) {
                fn_8029cff0(&D_803848a8, &mats[o->g[i][j]], a);
                fn_802bb5a0(a, j * 3);
                fn_802bb5f0(a, j * 3);
            }
            fn_802bb858(1.0f, -0.0002f);
            fn_802bb400(o->dl[i], o->sz[i]);
            fn_802bb858(1.0f, 0.0f);
        }
    }
}
}

