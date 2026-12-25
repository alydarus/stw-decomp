/* fn_80089950 @ 80089950  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
struct E { char b[0xc]; };
static Mat gm;
E D_80385940[4];
E D_80385970[4];
extern short g1_804788f0;
extern short g2_804788f4;
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void PADStatus_ctor(void);
extern "C" void fn_80089950(void) {
    g1_804788f0 = 0x7fff;
    g2_804788f4 = 0x4000;
    gm.m[0] = 1.0f; gm.m[1] = 0.0f; gm.m[2] = 0.0f; gm.m[3] = 0.0f;
    gm.m[4] = 0.0f; gm.m[5] = 1.0f; gm.m[6] = 0.0f; gm.m[7] = 0.0f;
    gm.m[8] = 0.0f; gm.m[9] = 0.0f; gm.m[10] = 1.0f; gm.m[11] = 0.0f;
    gm.m[12] = 0.0f; gm.m[13] = -2000.0f; gm.m[14] = 0.0f; gm.m[15] = 1.0f;
    __construct_array(D_80385940, (void *)PADStatus_ctor, 0, 0xc, 4);
    __construct_array(D_80385970, (void *)PADStatus_ctor, 0, 0xc, 4);
}
