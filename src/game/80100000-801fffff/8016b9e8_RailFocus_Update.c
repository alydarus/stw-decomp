/* 8016b9e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RailFocus_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; float x10; char p14[0xc]; } BUF;
typedef struct { char p[4]; V4 x4; float x14; char p18[0x3c - 0x18]; char x3c[0x24]; char x60[4]; } O;
extern void fn_80163a2c(O *, BUF *);
extern void CameraDeadZone_Apply(void *, BUF *);
extern void Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(void *spring, float max_step, V4 *params, BUF *target, V4 *out);
static inline u8 within(V4 *a, V4 *b, float e) {
    if (b->x < a->x - e || b->x > a->x + e) return 0;
    if (b->y < a->y - e || b->y > a->y + e) return 0;
    if (b->z < a->z - e || b->z > a->z + e) return 0;
    return 1;
}
void RailFocus_Update(O *o) {
    V4 out;
    BUF buf;
    fn_80163a2c(o, &buf);
    o->x14 = buf.x10;
    CameraDeadZone_Apply(o->x60, &buf);
    Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(o->x3c, -1.0f, &o->x4, &buf, &out);
    if (!within(&o->x4, &out, 0.001f)) {
        o->x4.x = out.x;
        o->x4.y = out.y;
        o->x4.z = out.z;
        o->x4.w = out.w;
    }
}
