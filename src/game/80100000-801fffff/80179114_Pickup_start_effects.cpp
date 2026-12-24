/* Pickup_start_effects @ 80179114  EXACT GC/2.7 (190/190 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Arr<E, N>::operator[] for the three positions at +0xb4 gives the DOL's (o + i*16) + 0xb4 in every slot loop; the
   result words at +0x120 stay a plain array, as the DOL's (i*4 + 0x120) + o shows.
   Xbox partner 0x12b930: the first branch is a thiscall on the global + 0x1f0 (GC + 0x1d8) taking
   (o->part_pos[0] + V4(0, 1.25, 0), x18) (ctor 0x1ad190, operator+ 0x1ad720). Here it is the inline member FxSys::add
   over HighlightMarkers_Start (its catalogue prototype has the m2c char * first parameter; the Xbox passes the object).
   - The DOL reloads o->type for that argument (lwz r5,0x18(r31) at 80179184) although the switch value is still in
     r0, and loads it before the stores of the sum: a free inline reader over const O; a const member getter,
     the plain field or the switch value give 189 words.
   - The sum's w is left unset: 80214090 hands the vector to 80213838, which reads +0, +4 and +8 only.
   - The first switch takes ids 59..35 and 32..10 (the same id set as the sibling 8017a408).
   - .sdata2 constants checked in the DOL: 0x8047caec = 0.0f, 0x8047cb00 = 1.25f.
   - 80214090 reads the effect pool at +0/+4/+0xc. The handle activation function exports SpriteEffectsManager_StartPickupTrail. */
#include "match/ctx.h"

template <class E, int N> struct Arr {
    E a[N];
    E &operator[](unsigned int i) { return a[i]; }
};
struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &delta) const { return V4(x + delta.x, y + delta.y, z + delta.z); }
};
struct O {
    char p0[0x14]; u8 parts; char p15[3]; int type; char p1c[0x54 - 0x1c]; void *taker; char p58[0xb4 - 0x58];
    Arr<V4, 3> part_pos; char pe4[0x120 - 0xe4]; int effect[3];
};
struct M;
struct FxSys;
extern "C" int HighlightMarkers_Start(FxSys *s, const V4 &v, int n);
struct FxSys {
    int capacity, count;
    char p08[4];
    void **entries;
    int add(const V4 &v, int n) { return HighlightMarkers_Start(this, v, n); }
};
struct World {
    char p0[0x1d8];
    FxSys fx;
};
extern void *sda_m7708;
extern M *sda_m6a54;
extern World *sda_m69c0;
extern "C" int SpriteEffectsManager_StartPickupGreen(M *m, O *o, V4 *v);
extern "C" int SpriteEffectsManager_StartPickupPurple(M *m, O *o, V4 *v);
extern "C" int SpriteEffectsManager_StartPickupBluePower(M *m, O *o, V4 *v);
extern "C" int SpriteEffectsManager_StartPickupBlueKind33Or34(M *m, O *o, V4 *v);
extern "C" void SpriteEffectsManager_StartPickupTrail(M *m, int h);

static inline int kind(const O *o) { return o->type; }

extern "C" void Pickup_start_effects(O *o)
{
    int i;
    if (o->taker == 0) o->taker = sda_m7708;
    switch (o->type) {
    case 59: case 58: case 57: case 56: case 55: case 54: case 53: case 52: case 51: case 50: case 49: case 48:
    case 47: case 46: case 45: case 44: case 43: case 42: case 41: case 40: case 39: case 38: case 37: case 36:
    case 35: case 32: case 31: case 30: case 29: case 28: case 27: case 26: case 25: case 24: case 23: case 22:
    case 21: case 20: case 19: case 18: case 17: case 16: case 15: case 14: case 13: case 12: case 11: case 10:
        o->effect[0] = sda_m69c0->fx.add(o->part_pos[0] + V4(0.0f, 1.25f, 0.0f), kind(o));
        return;
    }
    switch (o->type) {
    case 3: for (i = 0; i < 3; i++) o->effect[i] = SpriteEffectsManager_StartPickupGreen(sda_m6a54, o, &o->part_pos[i]); break;
    case 2: for (i = 0; i < 2; i++) o->effect[i] = SpriteEffectsManager_StartPickupGreen(sda_m6a54, o, &o->part_pos[i]); break;
    case 1: o->effect[0] = SpriteEffectsManager_StartPickupGreen(sda_m6a54, o, &o->part_pos[0]); break;
    case 6: for (i = 0; i < 3; i++) o->effect[i] = SpriteEffectsManager_StartPickupPurple(sda_m6a54, o, &o->part_pos[i]); break;
    case 5: for (i = 0; i < 2; i++) o->effect[i] = SpriteEffectsManager_StartPickupPurple(sda_m6a54, o, &o->part_pos[i]); break;
    case 4: o->effect[0] = SpriteEffectsManager_StartPickupPurple(sda_m6a54, o, &o->part_pos[0]); break;
    case 9: for (i = 0; i < 3; i++) o->effect[i] = SpriteEffectsManager_StartPickupBluePower(sda_m6a54, o, &o->part_pos[i]); break;
    case 8: for (i = 0; i < 2; i++) o->effect[i] = SpriteEffectsManager_StartPickupBluePower(sda_m6a54, o, &o->part_pos[i]); break;
    case 7: o->effect[0] = SpriteEffectsManager_StartPickupBluePower(sda_m6a54, o, &o->part_pos[0]); break;
    case 0x21: case 0x22: o->effect[0] = SpriteEffectsManager_StartPickupBlueKind33Or34(sda_m6a54, o, &o->part_pos[0]); break;
    }
    o->parts = 0;
    for (int j = 0; j < 3; j++) {
        if (o->effect[j] != -1) {
            o->parts |= 1 << j;
            SpriteEffectsManager_StartPickupTrail(sda_m6a54, o->effect[j]);
        }
    }
}
