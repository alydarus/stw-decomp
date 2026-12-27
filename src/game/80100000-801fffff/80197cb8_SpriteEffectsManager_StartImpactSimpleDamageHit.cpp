/* SpriteEffectsManager_StartImpactSimpleDamageHit @ 80197cb8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/A/ctx_A.h"

struct R { int w[11]; };
struct C3 { unsigned char r, g, b; };
struct V { float x, y, z, w; };
struct S;
struct O { char pad[SPRITE_EFFECTS_AT(0x1f6c)]; S *s; };
extern "C" R *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(R *, C3 *, const void *, int, V *, float, float, float);
extern "C" void Add__10ImpactPoolFPvRC12ImpactConfig(S *, void *, R *);
static const C3 kc = { 0x5c, 0x57, 0x4d };
static const char KK[8] = { 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern "C" void SpriteEffectsManager_StartImpactSimpleDamageHit(O *o, void *a, float x, float y) { S *s = o->s; if (s) { R r; V v; v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; C3 c = kc; Add__10ImpactPoolFPvRC12ImpactConfig(s, a, __ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(&r, &c, KK, 0, &v, y, x, 0.35f)); } }
