/* clamp_scale @ 80168450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
float fn_80168450(float *p, float x, float y) { if (x < p[2]) return x; y *= p[0]; if (y > 1.0f) x = 1.0f; else x *= y; if (x < p[1]) x = p[1]; return x; }
