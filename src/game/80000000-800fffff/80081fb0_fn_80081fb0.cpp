/* fn_80081fb0 @ 80081fb0  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it sets two matrices to the identity and builds the view frustum 803848e8 and the camera 803849c8. */
struct Mat { float m[16]; };
Mat D_80384868;
Mat D_803848a8;
char D_803848e8[0xe0 - 0x0 ];
char D_803849c8[0x40];
short g1_80478890;
short g2_80478894;
extern Mat sA;
extern Mat sB;
extern char sda_m7939;
char sda13_m793a;
extern "C" void Frustum_ctor(void *);
extern "C" void Camera_SetDefaults(void *);
extern "C" void fn_80081fb0(void) {
    g1_80478890 = 0x7fff;
    g2_80478894 = 0x4000;
    if (sda_m7939 == 0) {
        sA.m[0] = 1.0f; sA.m[1] = 0.0f; sA.m[2] = 0.0f; sA.m[3] = 0.0f;
        sA.m[4] = 0.0f; sA.m[5] = 1.0f; sA.m[6] = 0.0f; sA.m[7] = 0.0f;
        sA.m[8] = 0.0f; sA.m[9] = 0.0f; sA.m[10] = 1.0f; sA.m[11] = 0.0f;
        sA.m[12] = 0.0f; sA.m[13] = 0.0f; sA.m[14] = 0.0f; sA.m[15] = 1.0f;
        sda_m7939 = 1;
    }
    D_80384868 = sA;
    if (sda13_m793a == 0) {
        sB.m[0] = 1.0f; sB.m[1] = 0.0f; sB.m[2] = 0.0f; sB.m[3] = 0.0f;
        sB.m[4] = 0.0f; sB.m[5] = 1.0f; sB.m[6] = 0.0f; sB.m[7] = 0.0f;
        sB.m[8] = 0.0f; sB.m[9] = 0.0f; sB.m[10] = 1.0f; sB.m[11] = 0.0f;
        sB.m[14] = 0.0f; sB.m[13] = 0.0f; sB.m[12] = 0.0f; sB.m[15] = 1.0f;
        sda13_m793a = 1;
    }
    D_803848a8 = sB;
    Frustum_ctor(D_803848e8 + 0);
    Camera_SetDefaults(D_803849c8);
}
