/* 802157e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_EmitGroundRings */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x5bc]; u8 b; char p1[3]; float f; char q[0x5c - 8]; } E0;
typedef struct { char p[0x30]; float f30; int next_glow; int glow_interval; int glows; } O;
extern float sda2_m3f80;
extern const float sda2_m3f70 = 1.0f;
int MedusaBeamEffect_EmitGroundRings(O *o, float dt, u8 flag) {
    o->f30 = o->f30 - dt;
    if (o->f30 <= 0.0f) {
        o->f30 = 0.0f;
        return 0;
    }
    if (flag) {
        if (--o->next_glow <= 0) {
            if (o->glows < 10) {
                int i;
                E0 *e;
                for (i = 0; i < 10; i++) {
                    if (((E0 *)((char *)o + i * 0x5c))->b == 0) break;
                }
                e = (E0 *)((char *)o + i * 0x5c);
                e->f = sda2_m3f70;
                e->b = 1;
                o->glows++;
                if (o->glow_interval <= 0x1e) o->glow_interval -= 1;
                else o->glow_interval -= 5;
                o->next_glow = o->glow_interval;
                o->glow_interval = 0x14;
            } else {
                o->next_glow = 0;
            }
        }
    }
    return 1;
}
