/* 802158c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_EmitGlows */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0; u8 b1; char p2[2]; float x4; char p8[0x54]; } S;
typedef struct {
    char p0[0x20]; float time_left; float duration; char p28[0x34 - 0x28]; int next_glow; int glow_interval; int glows;
    char p40[0x224 - 0x40]; S s[10];
} E;
u8 MedusaBeamEffect_EmitGlows(E *e, float dt, u8 f) {
    float zero = 0.0f;
    e->time_left = e->time_left - dt;
    if (e->time_left < zero) {
        e->time_left = zero;
        return 0;
    }
    if (f && e->time_left != zero) {
        if (--e->next_glow <= 0) {
            if (e->glows < 10) {
                int i;
                for (i = 0; i < 10; i++) {
                    if (!e->s[i].b0) break;
                }
                ((S *)e->s)[i].b0 = 1;
                ((S *)e->s)[i].x4 = 0.0f;
                e->glows++;
                if (e->glow_interval <= 20) e->glow_interval -= 1;
                else e->glow_interval -= 5;
                e->next_glow = e->glow_interval;
                e->glow_interval = (int)(-10.0f * (1.0f - e->time_left / e->duration)) + 20;
            } else {
                e->next_glow = 0;
            }
        }
    }
    return 1;
}
