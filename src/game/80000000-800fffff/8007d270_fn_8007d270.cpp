/* fn_8007d270 @ 8007d270  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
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
static char gpad[0x4000];
static Mat gm;
char greg[12];
Obj gobj;
extern short g1_80478810;
extern short g2_80478814;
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
    gobj.w18 = 0; gobj.w1c = 0; gobj.w20 = 0;
    gobj.b24 = 0; gobj.b25 = 0;
    gobj.x54 = 0.0f; gobj.x58 = 0.0f;
    gobj.w60 = 0; gobj.w64 = 0;
    gobj.x50 = 0.70710677f;
    gobj.w68 = 0; gobj.w6c = 0; gobj.w70 = 0;
    gobj.x74 = 0.0f; gobj.x78 = 0.0f; gobj.x7c = 0.0f; gobj.x80 = 0.0f; gobj.x84 = 0.0f; gobj.x88 = 0.0f;
    gobj.b8c = 0; gobj.b8d = 0;
    gobj.w90 = 0; gobj.w94 = 0; gobj.w98 = 0; gobj.w9c = 0; gobj.wa0 = 0; gobj.wa4 = 0;
    gobj.ba8 = 0;
    gobj.wac = 0x78;
    gobj.bb0 = 0; gobj.bb1 = 0;
    PadButton_ctor(gobj.sub - 0 );
    __register_global_object(&gobj, (void *)SystemObject_dtor, greg);
}
