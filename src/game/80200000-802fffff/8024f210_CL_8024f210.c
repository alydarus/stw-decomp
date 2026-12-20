/* CL_8024f210 @ 8024f210  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_802b74b8();
void fn_802b7238();
void fn_802bac10();
void fn_802baa74();
void fn_802ba62c();
void fn_802ba5a4();
void fn_802ba75c();
typedef struct C8 { int a, b; } C8;
extern C8 gA_804780e0, gB_804780d8;
void fn_802ba694();
void fn_802ba5e8();
void fn_802b7588();
void fn_802b6c48();
void fn_802b6c80();
void fn_802b67fc();
void fn_802b7e4c();
#define W16(x) (*(volatile u16 *)0xCC008000 = (x))
#define WF(x) (*(volatile f32 *)0xCC008000 = (x))
void fn_8024f210(float a1, float a2) {
    u16 h0, h1, h2; float z, o;
    fn_802b74b8(1);
    fn_802b7238(0, 1, 4, 0x3c, 0, 0x7d);
    fn_802bac10(2);
    fn_802baa74(0, 0, 6, 4);
    fn_802baa74(1, 0, 6, 4);
    fn_802ba62c(0, 0, 0, 0, 1, 0);
    fn_802ba5a4(0, 0xf, 8, 8, 6);
    { C8 t = gA_804780e0; fn_802ba75c(3, &t); }
    fn_802ba62c(1, 0, 0, 0, 1, 0);
    fn_802ba5a4(1, 0xf, 0, 0, 4);
    { C8 t = gB_804780d8; fn_802ba75c(2, &t); }
    fn_802ba694(0, 0, 0, 0, 1, 0);
    fn_802ba5e8(0, 6, 7, 7, 7);
    fn_802ba694(1, 0, 0, 0, 1, 0);
    fn_802ba5e8(1, 6, 7, 7, 7);
    fn_802b7588();
    fn_802b6c48();
    fn_802b6c80(0, 9, 0, 2, 0);
    fn_802b67fc(9, 1);
    fn_802b6c80(0, 0xd, 1, 4, 0);
    fn_802b67fc(0xd, 1);
    fn_802b7e4c(0x80, 0, 6);
    h0 = 0; h1 = 0x200; h2 = 0x1c0; z = 0.0f; o = 1.0f;
    W16(h0);
    W16(h0);
    WF(a1);
    WF(z);
    W16(h1);
    W16(h0);
    WF(a2);
    WF(z);
    W16(h1);
    W16(h2);
    WF(a2);
    WF(o);
    W16(h0);
    W16(h2);
    WF(a1);
    WF(o);
    fn_802b7588();
}
