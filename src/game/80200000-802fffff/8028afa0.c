/* 8028afa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028afa0 */
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { s16 r, g, b, a; } GXColorS10;
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];
typedef struct { u32 a; u16 w; u16 h; } RM;
void fn_802bb084(int, int);
void fn_8029d394(Mtx44, f32, f32, f32, f32, f32, f32);
void fn_802bb470(Mtx44, int);
void fn_802bb810(f32, f32, f32, f32, f32, f32);
void fn_802bb8c4(int, int, int, int);
void fn_8029cfc4(Mtx);
void fn_802bb5a0(Mtx, int);
void fn_802bb640(int);
void fn_802bb01c(int, int, int);
void fn_802baf70(int, int, int, int);
void fn_802bafc4(int);
void fn_802baff0(int);
void fn_802b8a8c(int);
void fn_802b92cc(int);
void fn_802b74b8(int);
void fn_802b7238(int, int, int, int, int, int);
void fn_802b9cc4(void);
void fn_802b6c48(void);
void fn_802b67fc(int, int);
void fn_802b6c80(int, int, int, int, int);
void fn_802bac10(int);
void fn_802baa74(int, int, int, int);
void fn_802ba5a4(int, int, int, int, int);
void fn_802ba62c(int, int, int, int, int, int);
void fn_802ba5e8(int, int, int, int, int);
void fn_802ba694(int, int, int, int, int, int);
void fn_802ba824(int, int);
void fn_802ba880(int, int);
void fn_802ba8dc(int, int, int);
void fn_802ba75c(int, GXColorS10);
void fn_802ba7c0(int, GXColor);
void fn_802ba924(int, int, int, int, int);
void fn_8028afa0(RM *rm) {
    Mtx44 pm;
    Mtx mv;
    int w = rm->w;
    int h = rm->h;
    fn_802bb084(0, 0);
    fn_8029d394(pm, 0.0f, h, 0.0f, w, 0.0f, -1.0f);
    fn_802bb470(pm, 1);
    fn_802bb810(0.0f, 0.0f, w, h, 0.0f, 1.0f);
    fn_802bb8c4(0, 0, w, h);
    fn_8029cfc4(mv);
    fn_802bb5a0(mv, 0);
    fn_802bb640(0);
    fn_802bb01c(1, 7, 0);
    fn_802baf70(0, 1, 0, 0);
    fn_802bafc4(1);
    fn_802baff0(0);
    fn_802b8a8c(0);
    fn_802b92cc(0);
    fn_802b74b8(2);
    fn_802b7238(0, 1, 4, 0x3c, 0, 0x7d);
    fn_802b7238(1, 1, 4, 0x3c, 0, 0x7d);
    fn_802b9cc4();
    fn_802b6c48();
    fn_802b67fc(9, 1);
    fn_802b67fc(0xd, 1);
    fn_802b6c80(7, 9, 1, 3, 0);
    fn_802b6c80(7, 0xd, 1, 2, 0);
    fn_802bac10(4);
    fn_802baa74(0, 1, 1, 0xff);
    fn_802ba5a4(0, 0xf, 8, 0xe, 2);
    fn_802ba62c(0, 0, 0, 0, 0, 0);
    fn_802ba5e8(0, 7, 4, 6, 1);
    fn_802ba694(0, 1, 0, 0, 0, 0);
    fn_802ba824(0, 0xc);
    fn_802ba880(0, 0x1c);
    fn_802ba8dc(0, 0, 0);
    fn_802baa74(1, 1, 2, 0xff);
    fn_802ba5a4(1, 0xf, 8, 0xe, 0);
    fn_802ba62c(1, 0, 0, 1, 0, 0);
    fn_802ba5e8(1, 7, 4, 6, 0);
    fn_802ba694(1, 1, 0, 0, 0, 0);
    fn_802ba824(1, 0xd);
    fn_802ba880(1, 0x1d);
    fn_802ba8dc(1, 0, 0);
    fn_802baa74(2, 0, 0, 0xff);
    fn_802ba5a4(2, 0xf, 8, 0xc, 0);
    fn_802ba62c(2, 0, 0, 0, 1, 0);
    fn_802ba5e8(2, 4, 7, 7, 0);
    fn_802ba694(2, 0, 0, 0, 1, 0);
    fn_802ba8dc(2, 0, 0);
    fn_802baa74(3, 0xff, 0xff, 0xff);
    fn_802ba5a4(3, 1, 0, 0xe, 0xf);
    fn_802ba62c(3, 0, 0, 0, 1, 0);
    fn_802ba5e8(3, 7, 7, 7, 7);
    fn_802ba694(3, 0, 0, 0, 1, 0);
    fn_802ba8dc(3, 0, 0);
    fn_802ba824(3, 0xe);
    {
        GXColorS10 c0 = { -90, 0, -114, 135 };
        fn_802ba75c(1, c0);
    }
    {
        GXColor k0 = { 0x00, 0x00, 0xe2, 0x58 };
        fn_802ba7c0(0, k0);
    }
    {
        GXColor k1 = { 0xb3, 0x00, 0x00, 0xb6 };
        fn_802ba7c0(1, k1);
    }
    {
        GXColor k2 = { 0xff, 0x00, 0xff, 0x80 };
        fn_802ba7c0(2, k2);
    }
    fn_802ba924(0, 0, 1, 2, 3);
}
