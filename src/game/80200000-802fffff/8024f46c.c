/* 8024f46c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024f46c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef union { u8 u8; u16 u16; s16 s16; u32 u32; f32 f32; } WGPipe;
#define GXWGFifo (*(volatile WGPipe *)0xcc008000)
extern void fn_802bac10(int);
extern void fn_802b74b8(int);
extern void fn_802baa74(int, int, int, int);
extern void fn_802ba62c(int, int, int, int, int, int);
extern void fn_802ba5a4(int, int, int, int, int);
extern void fn_802ba694(int, int, int, int, int, int);
extern void fn_802ba5e8(int, int, int, int, int);
extern void fn_802b7588(void);
extern void fn_802b6c48(void);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b67fc(int, int);
extern void fn_802b7238(int, int, int, int, int, int);
extern void fn_802b7e4c(int, int, int);
static inline void pos(s16 x, s16 y) { GXWGFifo.s16 = x; GXWGFifo.s16 = y; }
static inline void tc(f32 s, f32 t) { GXWGFifo.f32 = s; GXWGFifo.f32 = t; }
void fn_8024f46c(f32 h, f32 w) {
    fn_802bac10(4);
    fn_802b74b8(4);
    fn_802baa74(0, 0, 6, 4);
    fn_802baa74(1, 1, 6, 4);
    fn_802baa74(2, 2, 6, 4);
    fn_802baa74(3, 3, 6, 4);
    fn_802ba62c(0, 0, 0, 0, 1, 0);
    fn_802ba5a4(0, 8, 15, 15, 15);
    fn_802ba62c(1, 0, 0, 3, 1, 1);
    fn_802ba5a4(1, 8, 15, 15, 0);
    fn_802ba62c(2, 0, 0, 0, 1, 0);
    fn_802ba5a4(2, 8, 15, 15, 15);
    fn_802ba62c(3, 0, 0, 3, 1, 0);
    fn_802ba5a4(3, 8, 0, 13, 2);
    fn_802ba694(0, 0, 0, 0, 1, 0);
    fn_802ba5e8(0, 6, 7, 7, 7);
    fn_802ba694(1, 0, 0, 0, 1, 0);
    fn_802ba5e8(1, 6, 7, 7, 7);
    fn_802ba694(2, 0, 0, 0, 1, 0);
    fn_802ba5e8(2, 6, 7, 7, 7);
    fn_802ba694(3, 0, 0, 0, 1, 0);
    fn_802ba5e8(3, 6, 7, 7, 7);
    fn_802b7588();
    fn_802b6c48();
    fn_802b6c80(0, 9, 0, 2, 0);
    fn_802b67fc(9, 1);
    fn_802b6c80(0, 13, 1, 4, 0);
    fn_802b67fc(13, 1);
    fn_802b6c80(0, 14, 1, 4, 0);
    fn_802b67fc(14, 1);
    fn_802b6c80(0, 15, 1, 4, 0);
    fn_802b67fc(15, 1);
    fn_802b6c80(0, 16, 1, 4, 0);
    fn_802b67fc(16, 1);
    fn_802b7238(0, 1, 4, 60, 0, 125);
    fn_802b7238(1, 1, 5, 60, 0, 125);
    fn_802b7238(2, 1, 6, 60, 0, 125);
    fn_802b7238(3, 1, 7, 60, 0, 125);
    fn_802b7e4c(128, 0, 4);
    {
    f32 o = 1.0f;
    f32 z = 0.0f;
    pos(0, 0);
    tc(z, w);
    tc(z, -w);
    tc(h, z);
    tc(-h, z);
    pos(0x200, 0);
    tc(o, w);
    tc(o, -w);
    tc(o + h, z);
    tc(o - h, z);
    pos(0x200, 0x1c0);
    tc(o, o + w);
    tc(o, o - w);
    tc(o + h, o);
    tc(o - h, o);
    pos(0, 0x1c0);
    tc(z, o + w);
    tc(z, o - w);
    tc(h, o);
    tc(-h, o);
    }
    fn_802b7588();
}
