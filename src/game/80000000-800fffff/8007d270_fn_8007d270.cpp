/* fn_8007d270 @ 8007d270  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it sets up the system object 80365d8c with the pads and sticks in it. */
#include "include/shared/limits.h"
struct Mat { float m[16]; };
struct Obj {
    int p0[6];
    int w18, w1c, w20;
    unsigned char b24, b25, pad26[2];
    int p28[10];
    float x50, x54, x58;
    int p5c;
    int w60, w64, w68, w6c, w70;
    float x74, x78, x7c, x80, x84, x88;
    unsigned char b8c, b8d, pad8e[2];
    int w90, w94, w98, w9c, wa0, wa4;
    unsigned char ba8, pada9[3];
    int wac;
    unsigned char bb0, bb1, padb2[2];
    char sub[0x20];
};
char D_80361d40[FRAME_SCRATCH_SIZE];
static Mat gm;
char greg[12];
Obj D_80365d8c;
short g1_80478810;
short g2_80478814;
extern "C" void PadButton_ctor(void *);
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void SystemObject_dtor(void);
extern "C" void fn_8007d270(void) {
    g1_80478810 = 0x7fff;
    g2_80478814 = 0x4000;
    gm.m[0] = 1.0f; gm.m[1] = 0.0f; gm.m[2] = 0.0f; gm.m[3] = 0.0f;
    gm.m[4] = 0.0f; gm.m[5] = 1.0f; gm.m[6] = 0.0f; gm.m[7] = 0.0f;
    gm.m[8] = 0.0f; gm.m[9] = 0.0f; gm.m[10] = 1.0f; gm.m[11] = 0.0f;
    gm.m[12] = 0.0f; gm.m[13] = -2000.0f; gm.m[14] = 0.0f; gm.m[15] = 1.0f;
    D_80365d8c.w18 = 0; D_80365d8c.w1c = 0; D_80365d8c.w20 = 0;
    D_80365d8c.b24 = 0; D_80365d8c.b25 = 0;
    D_80365d8c.x54 = 0.0f; D_80365d8c.x58 = 0.0f;
    D_80365d8c.w60 = 0; D_80365d8c.w64 = 0;
    D_80365d8c.x50 = 0.70710677f;
    D_80365d8c.w68 = 0; D_80365d8c.w6c = 0; D_80365d8c.w70 = 0;
    D_80365d8c.x74 = 0.0f; D_80365d8c.x78 = 0.0f; D_80365d8c.x7c = 0.0f; D_80365d8c.x80 = 0.0f; D_80365d8c.x84 = 0.0f; D_80365d8c.x88 = 0.0f;
    D_80365d8c.b8c = 0; D_80365d8c.b8d = 0;
    D_80365d8c.w90 = 0; D_80365d8c.w94 = 0; D_80365d8c.w98 = 0; D_80365d8c.w9c = 0; D_80365d8c.wa0 = 0; D_80365d8c.wa4 = 0;
    D_80365d8c.ba8 = 0;
    D_80365d8c.wac = 0x78;
    D_80365d8c.bb0 = 0; D_80365d8c.bb1 = 0;
    PadButton_ctor(D_80365d8c.sub - 0 );
    __register_global_object(&D_80365d8c, (void *)SystemObject_dtor, greg);
}
