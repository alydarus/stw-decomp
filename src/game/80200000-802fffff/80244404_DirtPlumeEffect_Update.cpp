/* DirtPlumeEffect_Update @ 80244404  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The Xbox counterpart 0x396e0 constructs a zero vector and compares xyz at 0x1ad480. The index from the scan is discarded on both builds. The GC callee tests the low byte of its integer argument. */
/* Item of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat, 80243b78).
   falloff: 80243b78 sets it to 1, 2500 squared and 2000 squared, the record 80199c64 fills in; its strength is passed on
   as the factor of the alpha (80244c84). vectors: here only compared with zero. */
#include "match/ctx.h"

struct V_80244404 {
    f32 x, y, z, w;
    V_80244404(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    bool operator==(const V_80244404 &other) const {
        return x == other.x && y == other.y && z == other.z;
    }
};
struct Falloff { f32 strength, farSq, nearSq; };
struct O_80244404 {
    u8 x0;
    char p1[0x1a4 - 1];
    Falloff falloff;
    V_80244404 vectors[8];
};

extern "C" u8 DirtPlumeEffect_UpdateParticles(O_80244404 *, f32, f32, u8);
extern "C" void DirtPlumeEffect_HideQuads(O_80244404 *);


extern "C" u8 DirtPlumeEffect_Update(O_80244404 *o, u8 a, f32 t) {
    f32 f = o->falloff.strength;
    u8 ret = 0;
    u32 i;

    i = 0;
    while (i < 8 && !(o->vectors[i] == V_80244404(0.0f, 0.0f, 0.0f))) {
        i++;
    }
    if (o->x0) {
        if (!DirtPlumeEffect_UpdateParticles(o, f, t, a)) {
            DirtPlumeEffect_HideQuads(o);
        } else {
            ret = 1;
        }
    }
    return ret;
}
