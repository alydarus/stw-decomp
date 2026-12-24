/* 802158c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_EmitGlows */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0; u8 b1; char p2[2]; float x4; char p8[0x54]; } S;
typedef struct {
    char p0[0x20]; float x20; float x24; char p28[0x34 - 0x28]; int x34; int x38; int x3c;
    char p40[0x224 - 0x40]; S s[10];
} E;
u8 MedusaBeamEffect_EmitGlows(E *e, float dt, u8 f) {
    float zero = 0.0f;
    e->x20 = e->x20 - dt;
    if (e->x20 < zero) {
        e->x20 = zero;
        return 0;
    }
    if (f && e->x20 != zero) {
        if (--e->x34 <= 0) {
            if (e->x3c < 10) {
                int i;
                for (i = 0; i < 10; i++) {
                    if (!e->s[i].b0) break;
                }
                ((S *)e->s)[i].b0 = 1;
                ((S *)e->s)[i].x4 = 0.0f;
                e->x3c++;
                if (e->x38 <= 20) e->x38 -= 1;
                else e->x38 -= 5;
                e->x34 = e->x38;
                e->x38 = (int)(-10.0f * (1.0f - e->x20 / e->x24)) + 20;
            } else {
                e->x34 = 0;
            }
        }
    }
    return 1;
}
