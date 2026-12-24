/* fn_8020c6d4 @ 8020c6d4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
struct E { char b[0x20]; };
static E ga[0x100];
static char gb[0x6000 - 0x2000];
Mat gdst;
static char gpad[0x40];
static char gz[0x10];
extern short g1_80479670;
extern short g2_80479674;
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
    __construct_array(ga, (void *)HwLight_ctor, 0, 0x20, 0x100);
    if (sda13_m793a == 0) {
        gsm.m[0] = 1.0f; gsm.m[1] = 0.0f; gsm.m[2] = 0.0f; gsm.m[3] = 0.0f;
        gsm.m[4] = 0.0f; gsm.m[5] = 1.0f; gsm.m[6] = 0.0f; gsm.m[7] = 0.0f;
        gsm.m[8] = 0.0f; gsm.m[9] = 0.0f; gsm.m[10] = 1.0f; gsm.m[11] = 0.0f;
        gsm.m[14] = 0.0f; gsm.m[13] = 0.0f; gsm.m[12] = 0.0f; gsm.m[15] = 1.0f;
        sda13_m793a = 1;
    }
    gdst = gsm;
    {
        unsigned char x[4] = {255, 255, 255, 255};
        GXSetChanMatColor(0, (int *)x);
    }
    GXSetArray(0x18, gb, 0x40);
    memset(gz, 0, 0x10);
}
