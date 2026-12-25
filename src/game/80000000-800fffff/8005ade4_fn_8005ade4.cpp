/* fn_8005ade4 @ 8005ade4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
struct E { char b[0x10]; };
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 800591c0 */
static Mat D_803509d8;
static E D_80350a18[0xf0];
static E D_80351918[0x28];
#else
extern Mat D_803509d8;
extern E D_80350a18[0xf0];
extern E D_80351918[0x28];
#endif
extern short g1_80478670;
extern short g2_80478674;
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void __ct__17WeaponVolumePointFv(void);
extern "C" void __ct__4Vec4Fv(void);
extern "C" void fn_8005ade4(void) {
    g1_80478670 = 0x7fff;
    g2_80478674 = 0x4000;
    D_803509d8.m[0] = 1.0f; D_803509d8.m[1] = 0.0f; D_803509d8.m[2] = 0.0f; D_803509d8.m[3] = 0.0f;
    D_803509d8.m[4] = 0.0f; D_803509d8.m[5] = 1.0f; D_803509d8.m[6] = 0.0f; D_803509d8.m[7] = 0.0f;
    D_803509d8.m[8] = 0.0f; D_803509d8.m[9] = 0.0f; D_803509d8.m[10] = 1.0f; D_803509d8.m[11] = 0.0f;
    D_803509d8.m[12] = 0.0f; D_803509d8.m[13] = -2000.0f; D_803509d8.m[14] = 0.0f; D_803509d8.m[15] = 1.0f;
    __construct_array(D_80350a18, (void *)__ct__17WeaponVolumePointFv, 0, 0x10, 0xf0);
    __construct_array(D_80351918, (void *)__ct__4Vec4Fv, 0, 0x10, 0x28);
}
