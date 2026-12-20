/* fn_80074230 @ 80074230  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct V { int *p; unsigned n; int pad[4]; };
struct G { char pad0[0x2e]; unsigned char f2e; char pad1[0x14b - 0x2f]; unsigned char en[64]; };
struct O { char pad[0x7c]; int s; };
extern V g_vec;
extern G g_game;
extern O g_obj;
extern "C" void fn_800dc268(O *, int, int);
extern "C" void fn_800dc2c8(O *, int);
extern "C" void fn_801f8c00(void);
extern "C" void fn_8007441c(void *);
extern "C" void fn_80074230(void *a) {
    unsigned i;
    for (i = 0; i < g_vec.n; i++) {
        if (g_game.en[i] != 0)
            fn_800dc268(&g_obj, g_vec.p[i], 1);
    }
    if (g_game.f2e != 0) {
        fn_801f8c00();
        fn_800dc2c8(&g_obj, 1);
    }
    if (g_obj.s == 6)
        fn_8007441c(a);
}
