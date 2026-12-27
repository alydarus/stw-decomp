/* 801c62b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act64_Levitate_push_from_others; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. near_targets is the list
   of 801e5bd8. */
//CPP
#include "match/ctx.h"

/* Pushes a unit away from the listed units (x570) that are closer than 4.5 and adds the push to *out. Units of hostile
   teams are skipped (bne at 0x801c631c), so only its own and other non-hostile teams count. A set bit in D_8038ca98 means
   hostile: Alliance_ResetRelations sets it when Alliance_GetDefaultRelation gives 3, and that gives 1 for two units of the same ordinary team.
   The vector operators are members, as in 800436a0: the DOL keeps the stores of the scaled difference (0xc(r1) to
   0x14(r1), 0x801c645c to 0x801c6474), the temporary that the division works on. hostile() is the helper of 8004a1ac
   (80048ac4 makes the same test and calls it ally(), which is the wrong way round). */
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" float D_804782E0[16];
/* len is replaced by its square root in place: one register (f9) in the DOL from the sum to the 4.5 test. */
inline void sqrtInPlace(float &x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) x = D_804782E0[0];
    }
}
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    float LenSq() const { return x * x + y * y + z * z; }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator*(float k) const { return V3(x * k, y * k, z * k); }
    V3 operator/(float k) const { float inv = 1.0f / k; return V3(x * inv, y * inv, z * inv); }
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
struct Act64_Levitate { ActivityData base; char p10[0x54 - 0x10]; float max_speed; };
extern "C" {
extern float D_80360434[4];
extern u32 D_8038ca98[];
void Act64_Levitate_push_from_others(Act64_Levitate *o, V3 *out);
}
inline u32 hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
void Act64_Levitate_push_from_others(Act64_Levitate *o, V3 *out) {
    static float strength = 0.25f;
    V3 sum(0.0f, 0.0f, 0.0f);
    for (int i = 0; i < o->base.owner->nearby_count; i++) {
        Character *me = o->base.owner;
        if (hostile(me->nearby.items[i]->alliance_group, me->alliance_group)) continue;
        V3 d = (*(V3 *)&me->pos) - (*(V3 *)&me->nearby.items[i]->pos);
        float len = d.LenSq();
        sqrtInPlace(len);
        if (len < 4.5f) {
            sum += d * (strength * (4.5f - len)) / len;
            if (o->max_speed < 1.0f) o->max_speed = 1.0f;
        }
    }
    *out += sum * D_80360434[1];
}
