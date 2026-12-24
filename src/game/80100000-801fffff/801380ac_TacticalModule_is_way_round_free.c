/* 801380ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_is_way_round_free; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80137a28 checks both directions from the current slot using rangeSq.
 * GC 80138374 writes the proximity bit at +0x44c. GC 800a1eec updates the
 * distance at Tactics +0x6c + 0x14*i. GC 800a174c tests bit 0 of the same
 * slot at +0x74 and returns the limited distance. GC 800a13dc reserves
 * that bit for slot 1. See 80137a28 and 801384cc for the group weight. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x3c - 0x30];
    Character *body;
    char p40[0x68 - 0x40];
    float weight;
} TacticalModule;
extern float Tactics_GetPlaceDistance(Health *, u8, u8, Character *);
extern float fabsf_ptr(float *);
static inline u8 step(u8 cur, u8 tgt) {
    u8 delta = (tgt - cur) & 7;
    if (delta > 4) return (cur + 7) & 7;
    if (delta) return (cur + 1) & 7;
    return tgt;
}
u8 TacticalModule_is_way_round_free(TacticalModule *o, u8 cur, u8 tgt, float rangeSq) {
    u8 i;
    if (!o->owner->health.flags13c.b1 || o->body->health.groups[cur].distance <= 2.5f) return 1;
    i = cur;
    if (rangeSq < 16.0f) {
        while (i != tgt) {
            float r;
            i = step(i, tgt);
            if (o->body->health.groups[i].distance * o->body->health.groups[i].distance <= rangeSq) return 0;
            r = Tactics_GetPlaceDistance(&o->body->health, i, 1, o->owner);
            if (o->body->health.groups[i].taken & 1) {
                float t = o->weight - r;
                if (fabsf_ptr(&t) < 1.5f) return 0;
            }
        }
    } else goto distant;
    goto clear;

nextPlace:
    i = step(i, tgt);
    if (o->body->health.groups[i].distance * o->body->health.groups[i].distance <= rangeSq)
        return 0;
checkTarget:
    if (i != tgt) goto nextPlace;
clear:
    return 1;
distant:
    goto checkTarget;
}
