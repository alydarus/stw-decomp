/* Level_CheckRestartAndWarps @ 80074230  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct V { void **p; unsigned n; int pad[4]; };
struct G { char pad0[0x2e]; unsigned char f2e; char pad1[0x14b - 0x2f]; unsigned char en[64]; };
struct O { char pad[0x7c]; int s; };
extern V g_vec;
extern G g_game;
extern O g_obj;
extern "C" void GameState_GoToScene(O *, void *, int);
extern "C" void GameState_Restart(O *, int);
extern "C" void Level_CountReload(void);
extern "C" void Level_Restart(void *);
/* the warps and the restart of the debug menu, and every restart of the level: state 6 (800dc2c8) after a death or from the pause menu */
extern "C" void Level_CheckRestartAndWarps(void *a) {
    unsigned i;
    for (i = 0; i < g_vec.n; i++) {
        if (g_game.en[i] != 0)
            GameState_GoToScene(&g_obj, g_vec.p[i], 1);
    }
    if (g_game.f2e != 0) {
        Level_CountReload();
        GameState_Restart(&g_obj, 1);
    }
    if (g_obj.s == 6)
        Level_Restart(a);
}
