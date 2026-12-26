/* 80041c88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_UpdateCollisions__FP9Characterf */
/* Field names: character_generated.h; attack_target (80022df4 sets it when an attack starts); push_x, push_y, push_z
   (80041c88 moves by it once and clears it); radius (80041ecc: twice this is kept from the map edge; 80041c88 adds
   two of them); neighbour_count, neighbour_dist2, neighbours (8005d27c / 8005d87c: nearest first). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];
#define SQRTF_IP(x)     if (x > 0.0f) {         double guess = __frsqrte((double)x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         guess = .5 * guess * (3.0 - guess * guess * x);         x = (float)(x * guess);     } else if (x < 0.0) {         x = D_804782E0[0];     } else {         float tmp = x;         int bits = *(int *)&tmp;         int cls;         switch (bits & 0x7f800000) {         case 0x7f800000:             if (bits & 0x7fffff) cls = 1; else cls = 2;             break;         case 0:             if (bits & 0x7fffff) cls = 5; else cls = 3;             break;         default:             cls = 4;             break;         }         if (cls == 1) x = D_804782E0[0];     }
extern const float sda2_m7a90 = 100.0f;
extern const float sda2_m7a5c = 10.0f;
typedef struct Character Character;
extern void Character_CollideWithNeighbour(Character *, float, float);
void Character_UpdateCollisions(Character *o, float dt) {
    float w;
    Character *t;
    if (o->flags236.b4 && o->nearby_count != 0 && o->attack_target != (t = *o->nearby.items) && t->state30c.b0 && !o->state30c.b0) {
        float s = o->radius + t->radius;
        if (*((float *)o->nearby_dist2.items) < s * s) Character_CollideWithNeighbour(o, dt, s);
    }
    if (o->flags236.b3) {
        float len2 = o->push.x * o->push.x + o->push.z * o->push.z;
        if (len2 > sda2_m7a90) {
            float k;
            SQRTF_IP(len2)
            k = sda2_m7a5c / len2;
            o->push.x *= k;
            o->push.y *= k;
            o->push.z *= k;
        }
        {
            float dz, dy, dx, z, y, x;
            dx = o->push.x * dt;
            dy = o->push.y * dt;
            dz = o->push.z * dt;
            z = o->pos.z + dz;
            y = o->pos.y + dy;
            x = o->pos.x + dx;
            o->pos.x = x;
            o->pos.y = y;
            o->pos.z = z;
        }
        o->pos.w = w;
        o->push.x = 0.0f;
        o->push.y = 0.0f;
        o->push.z = 0.0f;
        o->flags236.b3 = 0;
    }
}
