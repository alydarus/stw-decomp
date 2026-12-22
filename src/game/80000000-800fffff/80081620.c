/* 80081620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081620 */
#include "match/ctx.h"
typedef struct { char p[0x84]; float x84; float x88; float x8c; float x90; char p94[0xc]; u8 ba0; u8 ba1; } O;
typedef struct { char p[6]; u16 h6; } RM;
extern RM *sda_m7ff8;
extern unsigned sda_m73e8;
extern float sda2_m6ea0;
extern double tan(double);
extern void C_MTXFrustum(float (*)[4], float, float, float, float, float, float);
extern void GXSetProjection(float (*)[4], int);
extern void GXSetScissor(unsigned, unsigned, unsigned, unsigned);
void fn_80081620(O *o) {
    if (o->ba0 || o->ba1) {
        float m[4][4];
        float s = (float)tan(o->x84 * sda2_m6ea0);
        float a = o->x88 * s;
        float b = a * o->x90;
        C_MTXFrustum(m, a, -a, b, -b, o->x88, o->x8c);
        GXSetProjection(m, 0);
        GXSetScissor(0, sda_m73e8, 0x200, sda_m7ff8->h6 - (sda_m73e8 << 1));
        o->ba0 = 0;
    }
}
