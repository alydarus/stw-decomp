/* Path_ShiftGoal @ 8008cb80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_ShiftGoal; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008cd7c passes +0x98 as the goal to 80089b40. 80084d20 stores the raised goal at +0x50. */
//CPP
#include "match/ctx.h"

/* Stores a position and the same position raised by the height at 0x78.
   The parameter is const: the copy loads pos->z (0x8008cb8c) before it stores goalPosition.y (0x8008cb90).
   The inline takes a plain pointer: x, y and z are loaded a second time at 0x8008cb9c, 0x8008cba4 and 0x8008cbac. */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Path { char p0[0x50]; V4 goal; char p60[0x18]; float height; char p7c[0x1c]; V4 goalPosition; };

/* ORIGINAL READS UNSET VALUE: goal.w = never-set w of the V4 temporary (DOL stfs f4 0x5c(r3) at 8008cbc0, f4 never written) (fix for PC port) */
static inline void setRaised(V4 *d, V4 *s, float h) { *d = V4(s->x, s->y + h, s->z); }

extern "C" void Path_ShiftGoal(Path *path, const V4 *pos) {
    path->goalPosition = *pos;
    setRaised(&path->goal, (V4 *)pos, path->height);
}
