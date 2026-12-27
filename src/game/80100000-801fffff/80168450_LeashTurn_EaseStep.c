/* LeashTurn_EaseStep @ 80168450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: size of the next step: the rest times rate and time, not under the smallest step; only caller LeashTurn_StepQuick. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
float LeashTurn_EaseStep(float *p, float x, float y) { if (x < p[2]) return x; y *= p[0]; if (y > 1.0f) x = 1.0f; else x *= y; if (x < p[1]) x = p[1]; return x; }
