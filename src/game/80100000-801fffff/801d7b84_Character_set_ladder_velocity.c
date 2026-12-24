/* Character_set_ladder_velocity @ 801d7b84  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* ORIGINAL READS UNSET VALUE: f2 at 801d7bd0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern float gv;
typedef struct O { char p[0x24]; float x, y, z, w; char q[0x90]; int c4; char r[0x184]; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; char s[0x31f]; unsigned char c0:1,c1:1,c2:1,c3:1,c4_:1,c5:1,c6:1,c7:1; } O;
int Character_set_ladder_velocity(void *t, O *o) {
    float v;
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    if (o->b2) return 1; if (o->c4) { if (o->c0) v = gv; else v = -gv; o->x = 0.0f; o->y = v; o->z = 0.0f; o->w = w; } return 0; }
