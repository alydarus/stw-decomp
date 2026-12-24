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
    f32 time_left;
    B_8028b648 flags;
    u8 pad25[3];
    V4 pos[100];
    V4 velocity[100];
    u8 padca8[0xe38 - 0xca8];
    f32 life[100];
    u8 alive[100];
    f32 turn_cos[100];
    f32 turn_sin[100];
} T_8028b648;

extern T0 D_80360434;

void Particles_Update(T_8028b648 *o) {
    f32 dt;
    u8 live;
    int i;

    if (!o->flags.b7) return;
    dt = D_80360434.x4;
    o->time_left -= dt;
    if (o->time_left <= 0.0f) o->flags.b6 = 0;
    live = 0;
    for (i = 0; i < 100; i++) {
        if (o->alive[i]) {
            f32 a, b;
            o->life[i] -= dt;
            a = o->velocity[i].x;
            o->velocity[i].x = a * o->turn_cos[i] + o->velocity[i].z * o->turn_sin[i];
            o->velocity[i].z = a * -o->turn_sin[i] + o->velocity[i].z * o->turn_cos[i];
            b = o->pos[i].x;
            o->pos[i].x = b * o->turn_cos[i] + o->pos[i].z * o->turn_sin[i];
            o->pos[i].z = b * -o->turn_sin[i] + o->pos[i].z * o->turn_cos[i];
            if (o->life[i] > 0.0f) {
                live = 1;
            } else if (o->life[i] < 0.0f) {
                o->life[i] = 0.0f;
            }
        }
    }
    if (!o->flags.b6 && !live) o->flags.b7 = 0;
}
