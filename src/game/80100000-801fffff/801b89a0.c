/* 801b89a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b89a0; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bc860 constructs the emitter at +0x20. 801b8050 inserts at emitter+0x18.
 * 801b7c90 sets yaw from the same velocity components via atan2 (802d1ea0).
 * 801b7ddc and 801b88b0 use the flag byte at +0x64. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Projectile {
    V4 pos, vel, prev;
    struct Projectile *next;
    char p34[0x64 - 0x34];
    u8 b80 : 1, b40 : 1, b20 : 1, rest : 5;
} Projectile;

typedef struct Emitter {
    char p0[0x18];
    Projectile *list;
} Emitter;

typedef struct Part_801bc860 {
    char p0[0x20];
    Emitter emitter;
} Part_801bc860;

extern double fn_802d1ea0(double, double);

Projectile *fn_801b89a0(Part_801bc860 *part, int *index, float *yaw, u8 *b1, u8 *b2)
{
    int i = 0;
    Projectile *shot;

    for (shot = part->emitter.list; shot; shot = shot->next) {
        if (i == *index) {
            (*index)++;
            *yaw = (float)fn_802d1ea0(shot->vel.x, shot->vel.z);
            *b1 = shot->b80;
            *b2 = (shot->b40 | shot->b20) != 0;
            goto done;
        }
        i++;
    }
    *index = -1;
    shot = NULL;
done:
    return shot;
}
