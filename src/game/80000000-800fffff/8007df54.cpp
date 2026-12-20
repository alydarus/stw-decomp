/* 8007df54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007df54 */
//CPP
#include "match/ctx.h"

/* Sets up the texture stages for render mode 1-24 (jump table at 0x80318138).
   M44 is a class over Matrix: rot is the base-class pointer. The DOL keeps that pointer in its own register across two calls
   (addi r31, r1, 0xac at 0x8007e840, used at 0x8007e888); fn_8020b398 does the same (0x8020b5a8). */
extern "C" {
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } GXColor;
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];
struct Matrix { f32 m[4][4]; void ClearTrans() { m[2][3] = 0.0f; m[1][3] = 0.0f; m[0][3] = 0.0f; } };
struct M44 : Matrix { };
extern M44 D_803848a8;
extern Mtx D_80318044;
void fn_802b90fc(int, GXColor *);
void fn_802b9308(int, int, int, int, int, int, int);
void fn_802b74b8(int);
void fn_802baa74(int, int, int, int);
void fn_802ba5a4(int, int, int, int, int);
void fn_802ba62c(int, int, int, int, int, int);
void fn_802ba5e8(int, int, int, int, int);
void fn_802ba694(int, int, int, int, int, int);
void fn_802bb674(void *, int, int);
void fn_802b7238(int, int, int, int, int, int);
void fn_802ba924(int, int, int, int, int);
void fn_802ba8dc(int, int, int);
void fn_802bac10(int);
void fn_802baff0(int);
void fn_8029d0f0(Mtx, f32, f32, f32);
void fn_8029d0bc(Mtx, f32, f32, f32);
void fn_8029cff0(Mtx, Mtx, Mtx);
void fn_8007df54(u32 mode) {
    Mtx44 tm;
    tm[0][0] = 0.00390625f;
    tm[0][1] = 0.0f;
    tm[0][2] = 0.0f;
    tm[0][3] = 0.0f;
    tm[1][0] = 0.0f;
    tm[1][1] = 0.00390625f;
    tm[1][2] = 0.0f;
    tm[1][3] = 0.0f;
    tm[2][0] = 0.0f;
    tm[2][1] = 0.0f;
    tm[2][2] = 0.0f;
    tm[2][3] = 0.0f;
    tm[3][2] = 0.0f;
    tm[3][1] = 0.0f;
    tm[3][0] = 0.0f;
    tm[3][3] = 1.0f;
    switch (mode) {
    case 1: {
        GXColor c = { 0, 0, 0, 0xff };
        fn_802b90fc(4, &c);
        fn_802b9308(4, 0, 1, 1, 0, 0, 2);
        fn_802b74b8(0);
        fn_802baa74(0, 0xff, 0x100, 4);
        fn_802ba5a4(0, 10, 0xf, 0xf, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        break;
    }
    case 2:
        fn_802b9308(4, 0, 1, 1, 0, 0, 2);
        fn_802b74b8(0);
        fn_802baa74(0, 0xff, 0x100, 4);
        fn_802ba5a4(0, 0xf, 0xc, 10, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 6, 5, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 3: {
        GXColor c = { 0, 0, 0, 0xff };
        fn_802b90fc(4, &c);
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802bb674(tm, 0x1e, 1);
        fn_802b7238(0, 1, 4, 0x1e, 0, 0x7d);
        fn_802baa74(0, 0, 6, 4);
        fn_802ba5a4(0, 0xf, 8, 10, 0xf);
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 4, 5, 7);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        break;
    }
    case 4: {
        GXColor c = { 0, 0, 0, 0xff };
        fn_802b90fc(4, &c);
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802bb674(tm, 0x1e, 1);
        fn_802b7238(0, 1, 4, 0x1e, 0, 0x7d);
        fn_802ba924(1, 0, 0, 0, 3);
        fn_802ba8dc(0, 0, 1);
        fn_802baa74(0, 0, 6, 4);
        fn_802ba5a4(0, 0xf, 0xc, 10, 0xf);
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 4, 5, 7);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        break;
    }
    case 5:
        fn_802ba5e8(0, 7, 4, 6, 7);
        break;
    case 6:
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5a4(0, 0xf, 8, 0xe, 0xf);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 4, 6, 7);
        break;
    case 9:
        fn_802ba5e8(0, 7, 4, 5, 7);
        break;
    case 11:
        fn_802ba5e8(0, 7, 6, 5, 7);
        break;
    case 10:
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        fn_802ba5a4(0, 0xf, 8, 0xe, 0xf);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 4, 6, 7);
        break;
    case 12:
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        fn_802ba5a4(0, 0xf, 8, 0xe, 0xf);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 6, 6, 7);
        break;
    case 13:
        fn_802ba5e8(0, 7, 4, 5, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 14:
        fn_802bb674(D_80318044, 0x1e, 1);
        fn_802b7238(0, 1, 0, 0x1e, 0, 0x7d);
        fn_802bac10(3);
        fn_802baa74(0, 0, 0, 6);
        fn_802ba5a4(0, 8, 0xf, 0xf, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802baa74(1, 0, 1, 4);
        fn_802ba5a4(1, 0, 8, 0xb, 0xf);
        fn_802ba62c(1, 0, 0, 0, 1, 0);
        fn_802baa74(2, 0xff, 0x100, 4);
        fn_802ba5a4(2, 0xf, 0, 10, 0xf);
        fn_802ba62c(2, 0, 0, 0, 1, 0);
        break;
    case 15:
    case 17:
        fn_802baa74(0, 0, 5, 4);
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        fn_802ba5e8(0, 7, 4, 6, 7);
        break;
    case 16:
    case 18:
        fn_802baa74(0, 0, 5, 4);
        fn_802ba5a4(0, 0xf, 0xc, 10, 0xf);
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        break;
    case 19: {
        GXColor c = { 0, 0, 0, 0xff };
        fn_802b90fc(4, &c);
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802baa74(0, 0, 5, 4);
        fn_802ba5a4(0, 0xf, 0xc, 10, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 6, 5, 7);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        break;
    }
    case 20: {
        M44 m;
        Mtx t, s, st;
        m = D_803848a8;
        Matrix *rot = &m;
        rot->ClearTrans();
        fn_8029d0f0(s, 0.5f, -0.5f, 0.0f);
        fn_8029d0bc(t, 0.5f, -0.5f, 1.0f);
        fn_8029cff0(t, s, st);
        fn_802bb674(m.m, 0x1e, 0);
        fn_802bb674(st, 0x40, 0);
        fn_802b7238(0, 0, 1, 0x1e, 1, 0x40);
        fn_802baa74(0, 0, 7, 4);
        fn_802ba5a4(0, 0, 8, 0xc, 0xf);
        fn_802ba62c(0, 0, 0, 1, 1, 0);
        break;
    }
    case 21: {
        M44 m;
        Mtx t, s, st;
        m = D_803848a8;
        Matrix *rot = &m;
        rot->ClearTrans();
        fn_8029d0f0(s, 0.5f, -0.5f, 0.0f);
        fn_8029d0bc(t, 0.5f, 0.5f, 1.0f);
        fn_8029cff0(t, s, st);
        fn_8029cff0(st, rot->m, st);
        fn_802bb674(st, 0x21, 0);
        fn_802b7238(1, 0, 1, 0x21, 0, 0x7d);
        fn_802ba8dc(1, 2, 2);
        fn_802ba924(2, 3, 3, 3, 3);
        fn_802b74b8(3);
        fn_802bac10(3);
        fn_802baa74(0, 0, 5, 4);
        fn_802ba5a4(0, 0xf, 8, 10, 0xf);
        fn_802ba62c(0, 0, 0, 1, 1, 1);
        fn_802baa74(1, 1, 7, 0xff);
        fn_802ba5a4(1, 0xf, 8, 0xe, 0xf);
        fn_802ba62c(1, 0, 1, 0, 1, 0);
        fn_802baa74(2, 0xff, 0xff, 0xff);
        fn_802ba5a4(2, 0xf, 0, 2, 0xf);
        fn_802ba62c(2, 0, 0, 1, 1, 0);
        fn_802ba5e8(2, 6, 7, 7, 7);
        fn_802ba694(2, 0, 0, 0, 1, 0);
        break;
    }
    case 22: {
        fn_802b9308(4, 0, 0, 0, 0, 0, 2);
        {
        GXColor c = { 0, 0, 0, 0xff };
        fn_802b90fc(4, &c);
        }
        fn_802b74b8(0);
        fn_802baa74(0, 0xff, 0xff, 4);
        fn_802ba5a4(0, 0xf, 0xf, 0xf, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802baff0(1);
        break;
    }
    case 24:
        fn_802b9308(4, 1, 1, 1, 0, 0, 2);
        fn_802b74b8(0);
        fn_802baa74(0, 0xff, 0x100, 4);
        fn_802ba5a4(0, 10, 0xf, 0xf, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        break;
    case 7:
        fn_802ba5a4(0, 0xf, 0xc, 10, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 6, 5, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 8:
        fn_802ba5a4(0, 0xf, 0xc, 0xe, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 6, 6, 7);
        fn_802ba694(0, 0, 0, 1, 1, 0);
        break;
    }
}
}

