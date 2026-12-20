/* 8007d4b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007d4b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef struct { u8 r, g, b, a; } GXColor;
typedef f32 Mtx[3][4];
extern Mtx D_80318074;
extern GXColor sda_m7ee0;
void fn_802b7238(int, int, int, int, int, int);
void fn_802b74b8(int);
int fn_802b90fc(int, GXColor *);
void fn_802b9308(int, int, int, int, int, int, int);
void fn_802ba5a4(int, int, int, int, int);
void fn_802ba5e8(int, int, int, int, int);
void fn_802ba62c(int, int, int, int, int, int);
void fn_802ba694(int, int, int, int, int, int);
void fn_802ba7c0(int, GXColor *);
void fn_802ba880(int, int);
int fn_802ba8dc(int, int, int);
int fn_802ba924(int, int, int, int, int);
void fn_802baa74(int, int, int, int);
void fn_802bac10(int);
void fn_802baff0(int);
void fn_802bb640(int);
void fn_802bb674(void *, int, int);
void fn_8007d4b0(u32 mode) {
    switch (mode) {
    case 1:
        fn_802b74b8(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        break;
    case 2:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802b74b8(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 3:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb674(D_80318074, 30, 1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 4:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb674(D_80318074, 30, 1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802ba8dc(0, 0, 0);
        break;
    case 5:
        fn_802ba5e8(0, 7, 7, 7, 7);
        break;
    case 6:
    case 10:
    case 12:
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802ba880(0, 31);
        {
            GXColor c = sda_m7ee0;
            fn_802ba7c0(3, &c);
        }
        break;
    case 9:
        fn_802ba5e8(0, 7, 7, 7, 7);
        break;
    case 11:
        fn_802ba5e8(0, 7, 7, 7, 7);
        break;
    case 13:
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 14:
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb674(D_80318074, 30, 1);
        fn_802bac10(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        break;
    case 15:
    case 17:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802bb640(0);
        break;
    case 16:
    case 18:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802bb640(0);
        break;
    case 19:
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 20:
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb674(D_80318074, 30, 1);
        fn_802bb640(0);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 21:
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb674(D_80318074, 30, 1);
        fn_802bb640(0);
        fn_802b74b8(1);
        fn_802bac10(1);
        fn_802ba8dc(1, 0, 0);
        fn_802ba924(2, 1, 1, 1, 3);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 22:
        {
            GXColor c = { 0, 0, 0, 255 };
            fn_802b90fc(4, &c);
        }
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802bb640(0);
        fn_802b74b8(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802baff0(0);
        break;
    case 24:
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802b74b8(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        break;
    case 7:
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    case 8:
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802ba880(0, 31);
        {
            GXColor c = sda_m7ee0;
            fn_802ba7c0(3, &c);
        }
        break;
    case 23:
        fn_802bb674(D_80318074, 30, 1);
        fn_802b7238(0, 1, 4, 30, 0, 125);
        fn_802bb640(0);
        fn_802b74b8(1);
        fn_802bac10(1);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 15, 8, 10, 15);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        break;
    }
}
