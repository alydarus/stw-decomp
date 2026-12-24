/* 801380ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801380ac; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80137a28 checks both directions from the current slot using rangeSq.
 * GC 80138374 writes the proximity bit at +0x44c. GC 800a1eec updates the
 * distance at Tactics +0x6c + 0x14*i. GC 800a174c tests bit 0 of the same
 * slot at +0x74 and returns the limited distance. GC 800a13dc reserves
 * that bit for slot 1. See 80137a28 and 801384cc for the group weight. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    char pad[8];
    float distance;
    char padc[4];
    u16 taken;
    char pad12[2];
} Place;
typedef struct { char pad[0x64]; Place place[8]; } Tactics;
typedef struct { char pad[0x310]; Tactics tactics; } Body;
typedef struct { char p0[0x44c]; u8 b0 : 1; u8 close : 1; u8 b2 : 1; } Character;
typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x3c - 0x30];
    Body *body;
    char p40[0x68 - 0x40];
    float weight;
} TacticalModule;
extern float Tactics_GetPlaceDistance(Tactics *, u8, u8, Character *);
extern float fabsf_ptr(float *);
static inline u8 step(u8 cur, u8 tgt) {
    u8 delta = (tgt - cur) & 7;
    if (delta > 4) return (cur + 7) & 7;
    if (delta) return (cur + 1) & 7;
    return tgt;
}
u8 fn_801380ac(TacticalModule *o, u8 cur, u8 tgt, float rangeSq) {
    u8 i;
    if (!o->owner->close || o->body->tactics.place[cur].distance <= 2.5f) return 1;
    i = cur;
    if (rangeSq < 16.0f) {
        while (i != tgt) {
            float r;
            i = step(i, tgt);
            if (o->body->tactics.place[i].distance * o->body->tactics.place[i].distance <= rangeSq) return 0;
            r = Tactics_GetPlaceDistance(&o->body->tactics, i, 1, o->owner);
            if (o->body->tactics.place[i].taken & 1) {
                float t = o->weight - r;
                if (fabsf_ptr(&t) < 1.5f) return 0;
            }
        }
    } else goto distant;
    goto clear;

nextPlace:
    i = step(i, tgt);
    if (o->body->tactics.place[i].distance * o->body->tactics.place[i].distance <= rangeSq)
        return 0;
checkTarget:
    if (i != tgt) goto nextPlace;
clear:
    return 1;
distant:
    goto checkTarget;
}
