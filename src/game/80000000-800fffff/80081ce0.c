/* 80081ce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081ce0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} WGPipe;
#define GXWGFifo (*(WGPipe *)0xCC008000)
typedef float Mtx[3][4];
typedef float Mtx44[4][4];
typedef struct S { char p[0xa0]; u8 xa0; u8 xa1; } S;
extern S D_803849c8;
extern Mtx D_803848a8;
extern u16 sda_m7ff4;
extern u16 sda_m7ff2;
extern int sda_m7444;
extern int sda_m7458;
extern int sda_m744c;
extern void fn_802bb5a0(Mtx, int);
extern void fn_802bb5f0(Mtx, int);
extern void fn_8029cfc4(Mtx);
extern void fn_8029d394(Mtx44, float, float, float, float, float, float);
extern void fn_802bb470(Mtx44, int);
extern void fn_802bb8c4(int, int, u32, u32);
extern void fn_8007d420(int);
extern void fn_802bb050(int);
extern void fn_802bb01c(int, int, int);
extern void fn_802baf70(int, int, int, int);
extern void fn_8007d4b0(void);
extern void fn_8007df54(int);
extern void fn_802b6c48(void);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b67fc(int, int);
extern void fn_802b7e4c(int, int, int);
static inline void pos(float x, float y, float z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}
static inline void col(u8 r, u8 g, u8 b, u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}
void fn_80081ce0(u8 r, u8 g, u8 b, u8 a) {
    u16 w;
    D_803849c8.xa1 = 1;
    if (!D_803849c8.xa0 || D_803849c8.xa1) {
        Mtx44 p;
        Mtx m;
        D_803849c8.xa0 = 1;
        fn_802bb5a0(D_803848a8, 0);
        fn_802bb5f0(D_803848a8, 0);
        fn_8029cfc4(m);
        fn_802bb5a0(m, 0);
        fn_802bb5f0(m, 0);
        fn_8029d394(p, 0.0f, 448.0f, 0.0f, sda_m7ff4, 0.0f, 1.0f);
        fn_802bb470(p, 1);
        fn_802bb8c4(0, 0, sda_m7ff4, sda_m7ff2);
    }
    fn_8007d420(sda_m7444);
    fn_802bb050(1);
    fn_802bb01c(0, 3, 0);
    fn_802baf70(1, 4, 5, 5);
    sda_m7458 = 0;
    if (sda_m744c != 2) {
        if (sda_m744c != 0) {
            fn_8007d4b0();
            sda_m744c = 0;
        }
        fn_8007df54(2);
        sda_m744c = 2;
    }
    fn_802b6c48();
    fn_802b6c80(0, 9, 1, 4, 0);
    fn_802b67fc(9, 1);
    fn_802b6c80(0, 0xb, 1, 5, 0);
    fn_802b67fc(0xb, 1);
    fn_802b7e4c(0x80, 0, 4);
    pos(0.0f, 0.0f, 0.0f);
    col(r, g, b, a);
    w = sda_m7ff4;
    pos(w, 0.0f, 0.0f);
    col(r, g, b, a);
    pos(w, 448.0f, 0.0f);
    col(r, g, b, a);
    pos(0.0f, 448.0f, 0.0f);
    col(r, g, b, a);
}
