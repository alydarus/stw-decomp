/* 8020fed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfog_StartRays */
/* The rays are models of 0x98 bytes, 20 from +0x384 and their 20 mirror images from +0xf64 (80210020): height, angles about x, y and z, time and duration in frames; colour. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; } S8;
typedef struct { char p[0x3f8]; float height; char p3fc[0x404 - 0x3fc]; float angle_x; float angle_y; float angle_z; char p410[4]; int time; int duration;
    char p41c[0xfd8 - 0x41c]; float mirror_height; char pfdc[4]; u8 mirror_r, mirror_g, mirror_b, mirror_a; float mirror_angle_x; float mirror_angle_y; float mirror_angle_z; } P;
typedef struct { char p[0x10]; } O;
extern S8 sda13_m6630;
extern int Rng_range(S8 *, int, int);
extern float Rng_float(S8 *);
void Deathfog_StartRays(O *o, float k) {
    P *p;
    int i;
    if ((Rng_range(&sda13_m6630, 0, 0x3f) & 7) == 0) return;
    for (i = 0; i < 20; i++) {
        p = (P *)((char *)o + i * 0x98);
        if (p->duration == 0) {
            u8 c;
            p->time = 0;
            p->duration = (Rng_range(&sda13_m6630, 6, 0x1e) + 1) & ~1;
            p->angle_x = 6.2831854820251465f * Rng_float(&sda13_m6630);
            p->angle_y = 6.2831854820251465f * Rng_float(&sda13_m6630);
            p->angle_z = 6.2831854820251465f * Rng_float(&sda13_m6630);
            p->height = k * Rng_float(&sda13_m6630) + k;
            p->mirror_angle_x = 0.019999999552965164f + p->angle_x;
            p->mirror_angle_y = p->angle_y;
            p->mirror_angle_z = 0.019999999552965164f + p->angle_z;
            p->mirror_height = 0.75f * p->height;
            c = Rng_range(&sda13_m6630, 0x20, 0x40);
            p->mirror_r = c;
            p->mirror_g = 0x20;
            p->mirror_b = c;
            p->mirror_a = 0;
        }
    }
}
