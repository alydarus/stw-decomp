/* fx_spawn @ 80197cb8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct R { int w[11]; };
struct C3 { unsigned char r, g, b; };
struct V { float x, y, z, w; };
struct S;
struct O { char pad[0x1f6c]; S *s; };
extern "C" R *fn_8019d1c0(R *, C3 *, const void *, int, V *, float, float, float);
extern "C" void fn_8019d66c(S *, int, R *);
static const C3 kc = { 0x5c, 0x57, 0x4d };
static const char KK[8] = { 0x00, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern "C" void fn_80197cb8(O *o, int a, float x, float y) { S *s = o->s; if (s) { R r; V v; v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; C3 c = kc; fn_8019d66c(s, a, fn_8019d1c0(&r, &c, KK, 0, &v, y, x, 0.35f)); } }
