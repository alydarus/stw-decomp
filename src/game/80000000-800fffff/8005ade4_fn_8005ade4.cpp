/* fn_8005ade4 @ 8005ade4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
struct E { char b[0x10]; };
static Mat gm;
static E ga[0xf0];
static E gb[0x28];
extern short g1_80478670;
extern short g2_80478674;
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void __ct__17WeaponVolumePointFv(void);
extern "C" void __ct__4Vec4Fv(void);
extern "C" void fn_8005ade4(void) {
    g1_80478670 = 0x7fff;
    g2_80478674 = 0x4000;
    gm.m[0] = 1.0f; gm.m[1] = 0.0f; gm.m[2] = 0.0f; gm.m[3] = 0.0f;
    gm.m[4] = 0.0f; gm.m[5] = 1.0f; gm.m[6] = 0.0f; gm.m[7] = 0.0f;
    gm.m[8] = 0.0f; gm.m[9] = 0.0f; gm.m[10] = 1.0f; gm.m[11] = 0.0f;
    gm.m[12] = 0.0f; gm.m[13] = -2000.0f; gm.m[14] = 0.0f; gm.m[15] = 1.0f;
    __construct_array(ga, (void *)__ct__17WeaponVolumePointFv, 0, 0x10, 0xf0);
    __construct_array(gb, (void *)__ct__4Vec4Fv, 0, 0x10, 0x28);
}
