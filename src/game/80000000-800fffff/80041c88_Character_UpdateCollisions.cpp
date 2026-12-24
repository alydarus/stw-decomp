/* 80041c88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_UpdateCollisions__FP1Of */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts); push_x, push_y, push_z
   (80041c88 moves by it once and clears it); radius (80041ecc: twice this is kept from the map edge; 80041c88 adds
   two of them); neighbour_count, neighbour_dist2, neighbours (8005d27c / 8005d87c: nearest first). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];
#define SQRTF_IP(x)     if (x > 0.0f) {         double guess = __frsqrte((double)x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         x = (float)(x * guess);     } else if (x < 0.0) {         x = D_804782E0[0];     } else {         float tmp = x;         int bits = *(int *)&tmp;         int cls;         switch (bits & 0x7f800000) {         case 0x7f800000:             if (bits & 0x7fffff) cls = 1; else cls = 2;             break;         case 0:             if (bits & 0x7fffff) cls = 5; else cls = 3;             break;         default:             cls = 4;             break;         }         if (cls == 1) x = D_804782E0[0];     }
extern float sda2_m7a90;
extern float sda2_m7a5c;
typedef struct O O;
struct O {
    char p0[0x14]; float pos_x, pos_y, pos_z, pos_w; char p24[0xa8 - 0x24]; float radius; char pac[0x236 - 0xac];
    u8 b236_0 : 1, b236_1 : 1, b236_2 : 1, b236_3 : 1, b236_4 : 1, b236_5 : 3;
    char p237[0x30c - 0x237];
    u8 b30c_0 : 1, b30c_1 : 7;
    char p30d[0x570 - 0x30d]; O **neighbours; char p574[4]; float *neighbour_dist2; char p57c[4]; int neighbour_count;
    char p584[0x5a4 - 0x584]; float push_x, push_y, push_z; char p5b0[4]; O *attack_target;
};
extern void Character_CollideWithNeighbour(O *, float, float);
void Character_UpdateCollisions(O *o, float dt) {
    float w;
    O *t;
    if (o->b236_4 && o->neighbour_count != 0 && o->attack_target != (t = *o->neighbours) && t->b30c_0 && !o->b30c_0) {
        float s = o->radius + t->radius;
        if (*o->neighbour_dist2 < s * s) Character_CollideWithNeighbour(o, dt, s);
    }
    if (o->b236_3) {
        float len2 = o->push_x * o->push_x + o->push_z * o->push_z;
        if (len2 > sda2_m7a90) {
            float k;
            SQRTF_IP(len2)
            k = sda2_m7a5c / len2;
            o->push_x *= k;
            o->push_y *= k;
            o->push_z *= k;
        }
        {
            float dz, dy, dx, z, y, x;
            dx = o->push_x * dt;
            dy = o->push_y * dt;
            dz = o->push_z * dt;
            z = o->pos_z + dz;
            y = o->pos_y + dy;
            x = o->pos_x + dx;
            o->pos_x = x;
            o->pos_y = y;
            o->pos_z = z;
        }
        o->pos_w = w;
        o->push_x = 0.0f;
        o->push_y = 0.0f;
        o->push_z = 0.0f;
        o->b236_3 = 0;
    }
}
