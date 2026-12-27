/* 80155e18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_Get */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbc98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fbe0a */
static const char *earlierText[24] = {
    "HHM_STARTING",
    "HHM_DEAD",
    "HHM_NORMAL",
    "HHM_HYDRA_HIT_BY_POWER",
    "Hit",
    "ALL_HYDRA_HIDE_WHILE_PLAYERS_POPS_ONE_HEAD",
    "HHM_MOTHER_AWAITING_EMERGING",
    "HHM_MOTHER_AWAITING_EMERGING_PART_2",
    "HHM_MOTHER_AWAITING_EMERGING_DAUGHTERS_HIDING",
    "HHM_MOTHER_EMERGING",
    "HHM_BREATH_ATTACK_STARTING",
    "HHM_BREATH_ATTACK_WAITING",
    "HHM_BREATH_ATTACK_WAITING_PART2",
    "HHM_BREATH_ATTACKING",
    "HHM_MOTHER_ATTACK_STARTUP",
    "HHM_MOTHER_ATTACK_WAITING",
    "HHM_MOTHER_ATTACKING",
    "NUM_HHM_STATUSES",
    "\?\?\?\?\??",
    "_MM_HYDRA_MOTHERHEAD_APPEARS",
    "_MM_HYDRA_FIXCAM-FAR",
    "_MM_HYDRA_FIXCAM-MED",
    "_MM_HYDRA_RAILCAM_NOFADE",
    "_MM_HYDRA_RAILCAM-MED",
};
char D_80323858[] = "hydra2.cpp";
extern "C" void *Memory_Alloc(unsigned long, char *, const char *, int, int);
inline void *operator new(unsigned long n, char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(size_t, void *p) {
return p;
}
struct EntityBase { virtual void Update(); EntityBase() {} };
struct EntityInterface : EntityBase {
    short x4, x6;
    int x8, xc;
    short x10;
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    EntityInterface() : x4(0), x6(0), x8(0), xc(0), x10(0), f0(1), f1(1) {}
    virtual ~EntityInterface();
};
struct UpdateListEntity : EntityInterface {
    int x14, x18;
    u8 x1c;
    UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; }
    virtual ~UpdateListEntity();
};
struct Vec4 { float x, y, z, w; Vec4(); };
struct Timer {
    u8 running : 1, f1 : 1;
    int x4, x8;
    float xc, x10;
    int x14, x18;
    Timer() : running(0), x4(0), x8(0), xc(0.0f), x10(0.0f), x14(0), x18(0) {}
};
struct Modes { u8 a, b, c, d, e, f; Modes() : a(0), b(0), c(0), d(0), e(0), f(0) {} };
enum { HEADS = 7 };
/* keeps the order in which the heads of the hydra hide, come up and attack; the only object of its kind, made at first use */
struct HydraHeads : UpdateListEntity {
    Timer timer;
    u8 x3c;
    char x3d[0x5c - 0x3d];
    Vec4 slotA[HEADS], slotB[8], slotC[8];
    char x1cc[0x20c - 0x1cc];
    Modes modes;
    signed char selected;
    u8 x213;
    int x214[HEADS], x230[HEADS];
    Vec4 position[8];
    u8 x2cc[8], x2d4[8], x2dc[16];
    int x2ec[8], x30c[8], x32c[8];
    int x34c, x350, x354;
    HydraHeads() {}
    virtual ~HydraHeads();
    void Reset();
};
inline void HydraHeads::Reset() {
    timer.x8 = 0;
    timer.x14 = 0;
    timer.x18 = 0;
    modes.a = 0;
    modes.b = 0;
    modes.c = 2;
    modes.d = 0;
    modes.f = 0;
    x34c = 0;
    x350 = 0;
    selected = -1;
    x213 = 0xc;
    timer.running = 0;
    x354 = 0;
    for (int i = 0; i < HEADS; i++) {
        x2ec[i] = 0;
        x2dc[i] = 0;
        x30c[i] = 0;
        Vec4 &p = position[i];
        p.x = 0.0f;
        p.y = 0.0f;
        p.z = 0.0f;
        x2cc[i] = 1;
        x2d4[i] = 1;
        x32c[i] = 0;
        x214[i] = 0;
        x230[i] = 0;
        x3c = 0;
    }
}
extern HydraHeads *sda_m6ee8;
extern "C" void Entity_add_to_update_list(HydraHeads *);
extern "C" HydraHeads *HydraHeads_Get() {
    if (sda_m6ee8 == 0) {
        /* made in place in its block: the original keeps both pointers (mr r30, r31 at 0x80155e9c) */
        HydraHeads *heads = new (operator new(sizeof(HydraHeads), D_80323858, "GC_HW2_Release_Prefix.h", 0x33, 4)) HydraHeads;
        sda_m6ee8 = heads;
        heads->Reset();
        Entity_add_to_update_list(heads);
    }
    return sda_m6ee8;
}
