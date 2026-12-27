/* fn_80100764 @ 80100764  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it puts the default values into the saved game 803a7b14 and the saved options 803a7ed0. */
struct Mat { float m[16]; };
struct E { char b[0xc]; };
static Mat gm;
static unsigned short gc[5];
static char gpad[0x4c - 0x40 - 10];
char D_803a7b14[0x408 - 0x4c];
char D_803a7ed0[0x40];
short g1_80478c68;
short g2_80478c6c;
extern "C" void Short_ctor(short *, int);
extern "C" void __ct__3M44Fffffffffffffffff(void *, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void *ColourBGRA_ctor(void *, int, int, int);
extern "C" void *ColourBGR_ctor(void *, int, int, int);
extern "C" void RGB5A1_FromBGRA(void *, void *);
extern "C" void RGB5A1_FromBGR(void *, void *);
extern "C" void SaveGame_InitDefaults(void *);
extern "C" void SaveConfig_InitDefaults(void *);
extern "C" void fn_80100764(void) {
    char c0[4], c1[4], c2[4], c3[4], c4[4];
    Short_ctor(&g1_80478c68, 0x7fff);
    Short_ctor(&g2_80478c6c, 0x4000);
    __ct__3M44Fffffffffffffffff(&gm, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
    RGB5A1_FromBGRA(&gc[0], ColourBGRA_ctor(c0, 0, 255, 0));
    RGB5A1_FromBGRA(&gc[1], ColourBGRA_ctor(c1, 255, 0, 0));
    RGB5A1_FromBGRA(&gc[2], ColourBGRA_ctor(c2, 0, 0, 255));
    RGB5A1_FromBGRA(&gc[3], ColourBGRA_ctor(c3, 255, 255, 0));
    RGB5A1_FromBGR(&gc[4], ColourBGR_ctor(c4, 255, 255, 255));
    SaveGame_InitDefaults(D_803a7b14);
    SaveConfig_InitDefaults(D_803a7ed0);
}
