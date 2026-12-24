/* Particles_Update @ 8028b648  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary: counts down the timer at +0x20, then for each live slot (byte +0xfc8[i]) ages it
 * (+0xe38[i]) and turns the x/z pairs of +0x668[i] and +0x28[i] by the pair +0x102c[i]/+0x11bc[i]; clears bit
 * 0x80 of +0x24 once bit 0x40 and every slot have run out. Xbox partner 0x1493d0 (tier C) has the same steps.
 * D_80360434 is the three-float T0 of the published 8017bed0 (frame time at +4).
 */
typedef unsigned char u8;
typedef float f32;

typedef struct T0 { f32 x0; f32 x4; f32 x8; } T0;
typedef struct B_8028b648 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } B_8028b648;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct T_8028b648 {
    u8 pad0[0x20];
    f32 x20;
    B_8028b648 x24;
    u8 pad25[3];
    V4 x28[100];
    V4 x668[100];
    u8 padca8[0xe38 - 0xca8];
    f32 xe38[100];
    u8 xfc8[100];
    f32 x102c[100];
    f32 x11bc[100];
} T_8028b648;

extern T0 D_80360434;

void Particles_Update(T_8028b648 *o) {
    f32 dt;
    u8 live;
    int i;

    if (!o->x24.b7) return;
    dt = D_80360434.x4;
    o->x20 -= dt;
    if (o->x20 <= 0.0f) o->x24.b6 = 0;
    live = 0;
    for (i = 0; i < 100; i++) {
        if (o->xfc8[i]) {
            f32 a, b;
            o->xe38[i] -= dt;
            a = o->x668[i].x;
            o->x668[i].x = a * o->x102c[i] + o->x668[i].z * o->x11bc[i];
            o->x668[i].z = a * -o->x11bc[i] + o->x668[i].z * o->x102c[i];
            b = o->x28[i].x;
            o->x28[i].x = b * o->x102c[i] + o->x28[i].z * o->x11bc[i];
            o->x28[i].z = b * -o->x11bc[i] + o->x28[i].z * o->x102c[i];
            if (o->xe38[i] > 0.0f) {
                live = 1;
            } else if (o->xe38[i] < 0.0f) {
                o->xe38[i] = 0.0f;
            }
        }
    }
    if (!o->x24.b6 && !live) o->x24.b7 = 0;
}
