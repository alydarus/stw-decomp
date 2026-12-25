/* 8012c4a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1RP1Wii; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct TargetModule;
struct SteeringHelper;
typedef unsigned char u8;
typedef unsigned long size_t;
typedef void (*F)();
extern "C" void RangedModule_reset_handler(), RangedModule_stop_handler(), RangedModule_act_handler(), RangedModule_update_handler();    /* the four handlers stored below */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fad60
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void Debug_Printf(const char *, ...);
extern "C" int Rng_int(void *, int);
extern int sda_m6630;
extern float sda_m8000;
struct Pool { char buf[0x81c]; int used;
    void *Alloc(int n) { int o = used; used += n; if (used >= 0x81c) { Debug_Printf("Fatal Error - out of character memory pool data: this character type needs at least %d\n", used); return 0; } return buf + o; } };
inline void *operator new(size_t n, Pool *p) { return p->Alloc(n); }
struct T6 { char p[0x6a]; signed char missile_interval_tenths; };
struct Character { char p[0x310]; T6 *stats; char q[0x620 - 0x314]; Pool pool; };
struct Q;
struct CombatManager { char p[0x10c]; Q *shooting; char q[0x128 - 0x110]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Q { int target; Character *owner; int shotCountdown; char pc[8]; u8 x14, useShotParam, x16;
    virtual ~Q(); int x1c;
    Q(Character *w) { owner = w; target = 0; float f = 0.1f * (float)owner->stats->missile_interval_tenths; if (f > 0.0f) shotCountdown = Rng_int(&sda_m6630, (int)(sda_m8000 * f)) + 1; else shotCountdown = 0; useShotParam = 0; x14 = 0; x16 = 0; } };
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { F update_cb; int late_update_cb; F run_cb, release_cb, reset_cb; int module_index; M() { update_cb = RangedModule_update_handler; late_update_cb = 0; run_cb = RangedModule_act_handler; release_cb = RangedModule_stop_handler; reset_cb = RangedModule_reset_handler; module_index = 0x16; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20; int x24; CombatManager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; short priority; u8 x3a; int target, x40;
    B_8031ccf0(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) { x24 = 0; manager = a; host = b; navigator = c; steering = d; x3a = 1; target = 0; x40 = 0; priority = 0; }
    virtual ~B_8031ccf0();
};
struct RangedModule : B_8031ccf0 { int fire_delay; u8 too_close; RangedModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d); virtual ~RangedModule(); };
RangedModule::RangedModule(CombatManager *a, Character *b, TargetModule *c, SteeringHelper *d) : B_8031ccf0(a, b, c, d) {
    too_close = 0;
    manager->shooting = new (&host->pool) Q(host);
    manager->c6 = 1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Pool, AT(Pool, buf, Shared_ModulePool, data) && AT(Pool, used, Shared_ModulePool, used) && sizeof(Pool) == sizeof(Shared_ModulePool));
SAME_LAYOUT(T6, AT(T6, missile_interval_tenths, Shared_BattleStats, missile_interval_tenths));
SAME_LAYOUT(Character, AT(Character, stats, Shared_Character, health.stats) && AT(Character, pool, Shared_Character, pool));
SAME_LAYOUT(CombatManager, AT(CombatManager, shooting, Shared_CombatManager, ranged_helper) && AFTER(CombatManager, q, Shared_CombatManager, flags128));
