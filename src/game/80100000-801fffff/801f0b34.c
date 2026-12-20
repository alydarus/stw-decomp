/* 801f0b34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f0b34 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct P {
    char pad0[0x2d8];
    int x2d8;
    int x2dc;
    char pad1[0x504 - 0x2e0];
    u8 x504;
    char pad2[3];
    V4 pos;
    float x518;
} P;
typedef struct O {
    char pad0[0x10];
    u32 x10;
    char pad1[4];
    float x18, x1c, x20;
    char pad2[0x30 - 0x24];
    float x30;
    char pad3[0x3c - 0x34];
    float x3c, x40, x44;
    char pad4[0x4c - 0x48];
    float x4c, x50, x54;
    char pad5[0x5c - 0x58];
    float x5c, x60, x64;
    char pad6[0x74 - 0x68];
    u32 x74;
    char pad7[0x80 - 0x78];
    int x80;
} O;
extern u8 fn_801e7e00(O *, P **);
extern double fn_802d1ea0(double, double);
extern float sda_m7ce8;
int fn_801f0b34(O *o) {
    u8 done = 0;
    float w;
    while (!done) {
        u32 n = o->x10;
        P *p;
        u32 q, r;
        float fq, x, y, z, ax, ay, az, h;
        if (fn_801e7e00(o, &p)) {
            done = 1;
            continue;
        }
        q = n / o->x74;
        r = n - q * o->x74;
        {
            float mx, my, mz;
            P *e;
            x = o->x18 + o->x3c;
            y = o->x1c + o->x40;
            z = o->x20 + o->x44;
            fq = (float)q;
            mx = o->x5c * fq;
            my = o->x60 * fq;
            mz = o->x64 * fq;
            x = x + mx;
            y = y + my;
            z = z + mz;
            ax = o->x4c;
            ay = o->x50;
            az = o->x54;
            if ((r & 1) == 1) {
                ax *= sda_m7ce8;
                ay *= sda_m7ce8;
                az *= sda_m7ce8;
            }
            h = (float)((r + 1) >> 1);
            mx = ax * h;
            my = ay * h;
            mz = az * h;
            x = x + mx;
            y = y + my;
            z = z + mz;
            e = p;
            e->pos.x = x;
            e->pos.y = y;
            e->pos.z = z;
            e->pos.w = w;
        }
        p->x504 = 1;
        {
            P *e = p;
            switch (o->x80) {
            case 0:
                e->x518 = fn_802d1ea0(e->pos.x - o->x18, e->pos.z - o->x20);
                break;
            case 3:
                e->x518 = fn_802d1ea0(o->x18 - e->pos.x, o->x20 - e->pos.z);
                break;
            case 1:
            case 2:
                e->x518 = o->x30;
                break;
            }
        }
        {
            P *e = p;
            e->x2d8 = 0xd3;
            e->x2dc = 0;
        }
    }
    return 1;
}
