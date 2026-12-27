/* fn_8020c6d4 @ 8020c6d4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it builds the 256 hardware lights (803d8a28), sets a matrix to the identity and tells the graphics
   chip where the light objects stand. */
struct Mat { float m[16]; };
struct E { char b[0x20]; };
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 8020b89c */
static E D_803d8a28[0x100];
static char D_803daa28[0x6000 - 0x2000];
static Mat D_803dea28;
#else
extern E D_803d8a28[0x100];
extern char D_803daa28[0x6000 - 0x2000];
extern Mat D_803dea28;
#endif
char D_803dea68[0x40];
char D_803deaa8[0x10];
short g1_80479670;
short g2_80479674;
extern Mat gsm;
extern char sda13_m793a;
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void HwLight_ctor(void);
extern "C" void GXSetChanMatColor(int, int *);
extern "C" void GXSetArray(int, void *, int);
extern "C" void *memset(void *, int, unsigned);
extern "C" void fn_8020c6d4(void) {
    g1_80479670 = 0x7fff;
    g2_80479674 = 0x4000;
    __construct_array(D_803d8a28, (void *)HwLight_ctor, 0, 0x20, 0x100);
    if (sda13_m793a == 0) {
        gsm.m[0] = 1.0f; gsm.m[1] = 0.0f; gsm.m[2] = 0.0f; gsm.m[3] = 0.0f;
        gsm.m[4] = 0.0f; gsm.m[5] = 1.0f; gsm.m[6] = 0.0f; gsm.m[7] = 0.0f;
        gsm.m[8] = 0.0f; gsm.m[9] = 0.0f; gsm.m[10] = 1.0f; gsm.m[11] = 0.0f;
        gsm.m[14] = 0.0f; gsm.m[13] = 0.0f; gsm.m[12] = 0.0f; gsm.m[15] = 1.0f;
        sda13_m793a = 1;
    }
    D_803dea28 = gsm;
    {
        unsigned char x[4] = {255, 255, 255, 255};
        GXSetChanMatColor(0, (int *)x);
    }
    GXSetArray(0x18, D_803daa28, 0x40);
    memset(D_803deaa8, 0, 0x10);
}
