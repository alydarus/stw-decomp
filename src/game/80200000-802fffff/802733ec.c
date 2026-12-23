/* 802733ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802733ec */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { V3 *x0; V3 *x4; void *x8; u32 xc; u16 x10; u8 x12; u8 x13; u16 x14; u16 x16; } M;
typedef float Mtx[3][4];
extern int sda_m743c;
extern int sda_m744c;
extern char D_80338aa0[];
extern char D_803848a8[];
extern void fn_80295c70(void *, u32);
extern void RenderState_apply(int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_8020c2c0(void);
extern void fn_802b6c48(void);
extern void fn_802b67fc(int, int);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b71e4(int, void *, int);
extern void fn_8029cff0(void *, void *, Mtx);
extern void fn_802bb5a0(Mtx, int);
extern void fn_802bb5f0(Mtx, int);
extern void fn_802bb640(int);
extern void fn_802b7588(void);
static inline void cp3(V3 *d, V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void cp(M *m, int z) { int i; for (i = z; i < m->x16; i++) cp3(&m->x4[i], &m->x4[m->x14 + i]); }
static inline void calldl(u32 dl, u32 n) { *(volatile u8 *)0xcc008000 = 0x40; *(volatile u32 *)0xcc008000 = dl; *(volatile u32 *)0xcc008000 = n; }
void fn_802733ec(M **a, char *mt, float *w) {
    M *m = *a;
    int j;
    int i;
    Mtx mx;
    cp(m, 0);
    for (i = 0; i < m->x13; i++) {
        if (w[i]) {
            for (j = 0; j < m->x16; j++) {
                float k = w[i];
                V3 *s = &m->x0[j + i * m->x16];
                V3 *d = &m->x4[j];
                float x = s->x * k, z = s->z * k, y = s->y * k;
                d->x += x;
                d->y += y;
                d->z += z;
            }
        }
    }
    fn_80295c70(m->x4, m->x16 * 12);
    RenderState_apply(sda_m743c);
    if (sda_m744c != 0x11) {
        if (sda_m744c != 0) {
            fn_8007d4b0(sda_m744c);
            sda_m744c = 0;
        }
        fn_8007df54(0x11);
        sda_m744c = 0x11;
    }
    fn_8020c2c0();
    fn_802b6c48();
    fn_802b67fc(9, 3);
    fn_802b6c80(0, 9, 1, 4, 0);
    fn_802b71e4(9, m->x4, 0xc);
    fn_802b67fc(10, 2);
    fn_802b6c80(0, 10, 0, 4, 0);
    fn_802b71e4(10, D_80338aa0, 0xc);
    fn_802b67fc(0xd, 3);
    fn_802b6c80(0, 0xd, 1, 3, 0);
    fn_802b71e4(0xd, m->x8, 4);
    fn_8029cff0(D_803848a8, mt + m->x12 * 0x40, mx);
    fn_802bb5a0(mx, 0);
    fn_802bb5f0(mx, 0);
    fn_802bb640(0);
    fn_802b7588();
    calldl(m->xc, m->x10);
}
