/* 802157e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_EmitGroundRings */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x5bc]; u8 b; char p1[3]; float f; char q[0x5c - 8]; } E0;
typedef struct { char p[0x30]; float f30; int x34; int x38; int x3c; } O;
extern float sda2_m3f80, sda2_m3f70;
int MedusaBeamEffect_EmitGroundRings(O *o, float dt, u8 flag) {
    o->f30 = o->f30 - dt;
    if (o->f30 <= 0.0f) {
        o->f30 = 0.0f;
        return 0;
    }
    if (flag) {
        if (--o->x34 <= 0) {
            if (o->x3c < 10) {
                int i;
                E0 *e;
                for (i = 0; i < 10; i++) {
                    if (((E0 *)((char *)o + i * 0x5c))->b == 0) break;
                }
                e = (E0 *)((char *)o + i * 0x5c);
                e->f = sda2_m3f70;
                e->b = 1;
                o->x3c++;
                if (o->x38 <= 0x1e) o->x38 -= 1;
                else o->x38 -= 5;
                o->x34 = o->x38;
                o->x38 = 0x14;
            } else {
                o->x34 = 0;
            }
        }
    }
    return 1;
}
