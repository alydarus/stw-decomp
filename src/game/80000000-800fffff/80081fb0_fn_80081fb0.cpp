/* fn_80081fb0 @ 80081fb0  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
static Mat gA;
Mat gB;
static char go1[0xe0 - 0x0 ];
static char go2[0x40];
extern short g1_80478890;
extern short g2_80478894;
extern Mat sA;
extern Mat sB;
extern char sda13_m7939;
extern char sda13_m793a;
extern "C" void Frustum_ctor(void *);
extern "C" void Camera_SetDefaults(void *);
extern "C" void fn_80081fb0(void) {
    g1_80478890 = 0x7fff;
    g2_80478894 = 0x4000;
    if (sda13_m7939 == 0) {
        sA.m[0] = 1.0f; sA.m[1] = 0.0f; sA.m[2] = 0.0f; sA.m[3] = 0.0f;
        sA.m[4] = 0.0f; sA.m[5] = 1.0f; sA.m[6] = 0.0f; sA.m[7] = 0.0f;
        sA.m[8] = 0.0f; sA.m[9] = 0.0f; sA.m[10] = 1.0f; sA.m[11] = 0.0f;
        sA.m[12] = 0.0f; sA.m[13] = 0.0f; sA.m[14] = 0.0f; sA.m[15] = 1.0f;
        sda13_m7939 = 1;
    }
    gA = sA;
    if (sda13_m793a == 0) {
        sB.m[0] = 1.0f; sB.m[1] = 0.0f; sB.m[2] = 0.0f; sB.m[3] = 0.0f;
        sB.m[4] = 0.0f; sB.m[5] = 1.0f; sB.m[6] = 0.0f; sB.m[7] = 0.0f;
        sB.m[8] = 0.0f; sB.m[9] = 0.0f; sB.m[10] = 1.0f; sB.m[11] = 0.0f;
        sB.m[14] = 0.0f; sB.m[13] = 0.0f; sB.m[12] = 0.0f; sB.m[15] = 1.0f;
        sda13_m793a = 1;
    }
    gB = sB;
    Frustum_ctor(go1 + 0);
    Camera_SetDefaults(go2);
}
