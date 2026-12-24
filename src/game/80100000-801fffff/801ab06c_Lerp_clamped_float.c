/* Lerp_clamped_float @ 801ab06c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
float Lerp_clamped_float(float a, float b, float t, float lo, float hi) {
  float r, u, d, k;
  if (t < 0.0f) return a;
  if (t <= lo) return a;
  if (t >= hi) return b;
  u = t - lo; d = hi - lo; k = u / d;
  r = a + k * (b - a);
  if (a > b) { if (r < b) r = b; } else { if (r > b) r = b; }
  return r;
}
