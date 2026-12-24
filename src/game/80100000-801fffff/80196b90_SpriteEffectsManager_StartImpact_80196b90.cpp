/* SpriteEffectsManager_StartImpact_80196b90 @ 80196b90  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct R { int w[11]; };
struct C3 { unsigned char r, g, b; };
struct V { float x, y, z, w; };
struct S;
struct O { char pad[0x1f6c]; S *s; };
extern "C" R *ImpactConfig_ctor(R *, C3 *, const void *, int, V *, float, float, float);
extern "C" void ImpactPool_Start(S *, int, R *);
static const C3 kc = { 0x40, 0x40, 0x40 };
static const char KK[8] = { 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern "C" void SpriteEffectsManager_StartImpact_80196b90(O *o, int a, float x, float y) { S *s = o->s; if (s) { R r; V v; v.x = 1.0f; v.y = 4.0f; v.z = 1.0f; C3 c = kc; ImpactPool_Start(s, a, ImpactConfig_ctor(&r, &c, KK, 0, &v, y, x, 1.0f)); } }
