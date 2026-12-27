/* SpriteEffectsManager_StartSampledEffect @ 80195060  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80195104/0c/18 store y/x/z at sp+0x1c/18/20. The named local supplies xyz to the distance calculation; 80195228 and 80195248 take addresses at sp+0xc and sp+0x28.
   801950b8/c8 forms the viewer address before the first range test. 801950d0 and 80195200 read effects[id]+0x2c.
   80195238 takes the handle address before testing data. 80195264..ac scans 500 indices at +0xc and writes a 12-byte slot at +0x7dc.
   SampledEffectPool_Start reads a halfword through its argument in r8 at 801a58bc. 801a6c38 reads input position.w.
   801941b4 and 80194d78 also index the two fixed arrays. 801a5b34..40 writes the three handle words. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/shared/limits.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};

struct V4 {
    f32 x, y, z, w;
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};

struct V3 {
    f32 x, y, z;
};

struct Effect {
    char p0[0x2c];
    f32 range;
    char p30[0x44 - 0x30];
};

struct EffectBank {
    char p0[0xc];
    Effect *effects;
    const Effect &effect(u32 index) const { return effects[index]; }
};

struct EmitterParams;

struct Handle {
    int a, b;
    void *data;
};

struct Viewer {
    char p0[0x1c];
    V3 pos;
};

struct SpriteEffectsManager {
    char p0[8];
    int count;
    Arr<int, MAX_EFFECT_HANDLES> index;
    Arr<Handle, MAX_EFFECT_HANDLES> slots;
    EffectBank *bank;
    void *pool;
};

extern "C" {
extern Viewer D_803849c8;
void SampledEffectPool_Start(Handle *, void *, const V4 *, u16, int, EmitterParams *, u8);
void SpriteEffectsManager_GetTypeName(SpriteEffectsManager *, Handle *, char *);
}

static inline int first_free(SpriteEffectsManager *em) {
    int i;
    for (i = 0; i < MAX_EFFECT_HANDLES && em->index[i] != -1; i++) {
    }
    return i;
}

static inline int add(SpriteEffectsManager *em, Handle *h, char *scratch) {
    SpriteEffectsManager_GetTypeName(em, h, scratch);
    int i = first_free(em);
    if (i < MAX_EFFECT_HANDLES) {
        int n = em->count;
        em->slots[n].b = h->b;
        em->slots[n].data = h->data;
        em->slots[n].a = h->a;
        em->index[i] = em->count;
        em->count++;
        return i;
    }
    return -1;
}

extern "C" int SpriteEffectsManager_StartSampledEffect(SpriteEffectsManager *em, const V4 *at, u16 id, int a, EmitterParams *params, u8 cull) {
    char scratch[0xf4];
    if (em->pool && MAX_EFFECT_HANDLES - em->count >= 1) {
        int culled = 0;
        if (cull) {
            culled = 1;
            Viewer *v = &D_803849c8;
            if (em->bank->effect(id).range != 0.0f) {
                V4 d(at->x - v->pos.x, at->y - v->pos.y, at->z - v->pos.z);
                V4 *pd = &d;
                f32 dist = sqrtf(pd->x * pd->x + pd->y * pd->y + pd->z * pd->z);
                if (dist > em->bank->effect(id).range) return -1;
            }
        }
        Handle h;
        SampledEffectPool_Start(&h, em->pool, at, id, a, params, culled);
        Handle *ph = &h;
        if (ph->data) return add(em, ph, scratch);
    }
    return -1;
}
