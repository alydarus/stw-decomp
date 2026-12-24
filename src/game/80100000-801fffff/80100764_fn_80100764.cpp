/* fn_80100764 @ 80100764  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct Mat { float m[16]; };
struct E { char b[0xc]; };
static Mat gm;
static unsigned short gc[5];
static char gpad[0x4c - 0x40 - 10];
static char go1[0x408 - 0x4c];
static char go2[0x40];
extern short g1_80478c68;
extern short g2_80478c6c;
extern "C" void fn_8010056c(short *, int);
extern "C" void __ct__3M44Fffffffffffffffff(void *, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void *fn_80101270(void *, int, int, int);
extern "C" void *fn_801011dc(void *, int, int, int);
extern "C" void fn_801011ec(void *, void *);
extern "C" void fn_80101158(void *, void *);
extern "C" void SaveGame_InitDefaults(void *);
extern "C" void SaveConfig_InitDefaults(void *);
extern "C" void fn_80100764(void) {
    char c0[4], c1[4], c2[4], c3[4], c4[4];
    fn_8010056c(&g1_80478c68, 0x7fff);
    fn_8010056c(&g2_80478c6c, 0x4000);
    __ct__3M44Fffffffffffffffff(&gm, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
    fn_801011ec(&gc[0], fn_80101270(c0, 0, 255, 0));
    fn_801011ec(&gc[1], fn_80101270(c1, 255, 0, 0));
    fn_801011ec(&gc[2], fn_80101270(c2, 0, 0, 255));
    fn_801011ec(&gc[3], fn_80101270(c3, 255, 255, 0));
    fn_80101158(&gc[4], fn_801011dc(c4, 255, 255, 255));
    SaveGame_InitDefaults(go1);
    SaveConfig_InitDefaults(go2);
}
