/* 80144f04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_score_attack */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


// Scores how well attack k suits the squared distance to the target (x24). Inside the attack's range band the score is
// -1, or 2 when b5 is set, or -10000 when b5 is clear and the step ahead passes the target. Nearer than the band: at least
// 1000 when b5 is set, -2 or less when it is clear. Farther: the band score times (10 * excess + 2), so above zero only
// when b5 is set; but a flat -1 for attacks with flag 0x20 when the target is nearer than 20. No x2c: 100000.
// Field names x.. are offsets; the others are descriptive guesses.
// Pos() is the accessor of the position, used for every read of it (three times on each class). It changes the code. With plain .pos everywhere the compiler keeps the positions in
// registers (110 words, 16.7%); getter on the target only 60.2%. The DOL does load both positions again
// (0x80144fc4, 0x80144fc8) but not the target's (f1 and f3 from 0x80144fa8 are reused); nothing shows a getter as such.
typedef unsigned char u8;
typedef unsigned short u16;
/* functions of this file on the shared Character */
struct Target : Character {
    const V3 &Pos() const { return (*(V3 *)&pos); }
};
struct Actor {
    char p0[0x24];
    Character *target;
    char p28[4];
    void *x2c;
    char p30[0x14];
    V3 velocity;
    float x50;
    V3 pos;
    char p60[0x14];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    const V3 &Pos() const { return pos; }
};
struct Attacks { char p0[0x2a]; u16 flags[15]; float range[10]; float lead[10]; };

extern "C" float fabsf_ptr(const float *);    // absolute value (compare with 0, fneg at 0x80012ae0)
static inline float Abs(float v) { return fabsf_ptr(&v); }

// (a - b) . (x, z) on the ground plane
static inline float DotXZ(const V3 &a, const V3 &b, float x, float z) {
    float dx = a.x - b.x;
    float dz = a.z - b.z;
    return dx * x + dz * z;
}

extern "C" float TargetModule_score_attack(Actor *o, u8 k, Attacks *a) {
    float x, z, distSq, rangeSq, lo, hi, score;
    if (!o->x2c) return 100000.0f;
    rangeSq = a->range[k] * a->range[k];
    if (a->range[k] < 2.0f) {
        lo = 0.6f * 0.6f;
        hi = 1.4f * 1.4f;
    } else {
        lo = 0.75f * 0.75f;
        hi = 1.25f * 1.25f;
    }
    score = -1.0f;
    x = o->Pos().x;
    z = o->Pos().z;
    if (!o->b5) {
        float mx = o->velocity.x * a->lead[k];
        float mz = o->velocity.z * a->lead[k];
        x += mx;
        z += mz;
    } else {
        score = 2.0f;
    }
    x -= ((const Target *)o->target)->Pos().x;
    z -= ((const Target *)o->target)->Pos().z;
    distSq = x * x + z * z;
    if (!o->b5) {
        // the step ahead passes the target
        if (DotXZ(o->Pos(), ((const Target *)o->target)->Pos(), x, z) < 0.0f) score = -10000.0f;
    }
    if (distSq < rangeSq * hi) {
        if (distSq > rangeSq * lo) return score;
        if (o->b5) return 1000.0f + Abs(distSq - rangeSq);
        return -(2.0f + Abs(distSq - rangeSq));
    }
    if ((a->flags[k] & 0x20) == 0x20 && distSq < 400.0f) return -1.0f;
    return score * (10.0f * Abs(distSq - rangeSq) + 2.0f);
}
