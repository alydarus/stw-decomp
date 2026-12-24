/* 80222624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_StartBlockSparks; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80051ca0..ac passes sda_m69c0. GC 80066ea4..b0 and 801ab1d0..d4 initialise
 * its +0x188 block. GC 801ab668..84 sets up +0x70 there and logs m_sparks (803015f4).
 * The next pool starts at +0x80 (801ab68c). GC 802226d8 and 80222704 use +0x1f8.
 * GC 80222674, 80222680 and 80222688 materialise the delta at sp+0x38..40.
 * GC 802226e4..f8 and 80222710..24 supply xyz only. With pool space, 8021d528
 * forwards the vector and 8021d5ac also loads its unwritten fourth lane. */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x1c]; V3 v; } G;
extern G D_803849c8;
extern unsigned D_804575a0[];
extern void EffectsManager_StartHitSparks(void *, const V3 *, V3 *);
extern void WorldSparks_Start(char *, const V3 *, int, int, void *, V3 *);
static inline void set3(V3 *t, float x, float y, float z) { t->x = x; t->y = y; t->z = z; }
typedef struct { char p[0x1f8]; char m_sparks[0x10]; } OB;
static inline float sq(float v) { return v * v; }
void EffectsManager_StartBlockSparks(OB *o, const V3 *p, unsigned type) {
    V3 delta;
    V3 *d = &delta;
    float s;
    if (D_804575a0[0] != 0 || (set3(d, p->x - D_803849c8.v.x, p->y - D_803849c8.v.y, p->z - D_803849c8.v.z),
        s = sq(d->x) + sq(d->y) + sq(d->z), s < 1600.0f)) {
        {
            switch (type) {
    case 11:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 22:
    case 23:
    case 24:
    case 26:
    case 27:
    case 28:
    case 34:
    case 37:
            {
                struct { V3 v; float w; } z;
                z.v.x = 0.0f;
                z.v.y = 0.0f;
                z.v.z = 0.0f;
                EffectsManager_StartHitSparks(o, p, &z.v);
                break;
            }
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 12:
    case 13:
    case 14:
    case 20:
    case 21:
    case 25:
    case 29:
    case 30:
    case 31:
    case 32:
    case 35:
    case 36:
    case 38:
            {
                struct { V3 v; float w; } z;
                z.v.x = 0.0f;
                z.v.y = 0.0f;
                z.v.z = 0.0f;
                WorldSparks_Start(o->m_sparks, p, 0x11, 1, 0, &z.v);
                break;
            }
            case 33:
            {
                struct { V3 v; float w; } z;
                z.v.x = 0.0f;
                z.v.y = 0.0f;
                z.v.z = 0.0f;
                WorldSparks_Start(o->m_sparks, p, 0x12, 1, 0, &z.v);
                break;
            }
            }
        }
    }
}
