/* 800f1e80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_ReadOptions */
#include "match/ctx.h"
/* Reads the controller set-up of profile o into the global table: option bytes by id, then the 7 button rows
   (three columns at 0x53, the last one at 0x4c). The table is stored through setters with an unsigned index: the DOL keeps
   the row apart from the option number (mr r26, r27 at 0x800f2034). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    char p0[0xbc];
    u8 xbc;
    char pbd[0xf];
    u8 xcc;
    char pcd[0xf];
    u8 xdc;
    char pdd[0xf];
    u8 xec;
    char ped[0x1f];
    u8 x10c;
    char p10d[0xf];
    u8 x11c;
    char p11d[0xf];
    u8 x12c;
    char p12d[0xf];
    u8 x13c;
} S;
typedef struct { char p0[0xa8]; S *xa8; } O;
typedef struct {
    char p0[0x18];
    u8 x18;
    char p19[7];
    u8 x20, x21, x22, x23;
    u16 x24, x26;
    u8 x28, x29, x2a, x2b, x2c;
    char p2d[0x1f];
    u8 x4c[7];
    u8 x53[0x15];
    u8 x68;
    u8 x69[0x19];
    u8 x82[0x2a];
    u8 xac[0xe];
} G;
extern G D_803a7ed0;
extern u8 sda_m78f4;
extern u8 sda_m78f3;
extern int sda_m6ff8;
extern u8 sda_m6ff3;
u8 Frontend_GetFakeInt(O *o, int k);
u8 Frontend_GetFakeBool(O *o, int k);
u8 *HighScoreNames_At(u8 *a, int i);
u8 *HighScoreLevels_At(u8 *a, int i);
u8 *fn_800f6f70(u8 *a, int i);
u8 *fn_800f6f68(u8 *a, int i);
u8 *fn_800f6f60(u8 *a, int i);
static inline void setPad(unsigned int row, int n, u8 v) { HighScoreNames_At(D_803a7ed0.x53, row)[n] = v; }
static inline void setPad4(unsigned int row, u8 v) { HighScoreLevels_At(D_803a7ed0.x4c, row)[0] = v; }
static inline void setA(unsigned int i, u8 v) { *fn_800f6f70(D_803a7ed0.x69, i) = v; }
static inline void setB(unsigned int i, u8 v) { *fn_800f6f68(D_803a7ed0.x82, i) = v; }
static inline void setC(unsigned int i, u8 v) { *fn_800f6f60(D_803a7ed0.xac, i) = v; }
void Frontend_ReadOptions(O *o) {
    u8 i;
    u8 j;
    u8 k;
    u8 m;
    D_803a7ed0.x18 = Frontend_GetFakeInt(o, 0x15);
    D_803a7ed0.x68 = Frontend_GetFakeInt(o, 0x16);
    D_803a7ed0.x20 = o->xa8->xbc;
    D_803a7ed0.x21 = o->xa8->xdc;
    D_803a7ed0.x22 = o->xa8->xcc;
    D_803a7ed0.x23 = o->xa8->xec;
    D_803a7ed0.x24 = 10 - o->xa8->x12c;
    D_803a7ed0.x26 = 10 - o->xa8->x13c;
    sda_m78f4 = o->xa8->x10c;
    sda_m78f3 = o->xa8->x11c;
    switch (Frontend_GetFakeInt(o, 0x50)) {
    case 1: sda_m6ff8 = 1; break;
    case 2: sda_m6ff8 = 2; break;
    case 3: sda_m6ff8 = 3; break;
    case 4: sda_m6ff8 = 4; break;
    case 5: sda_m6ff8 = 5; break;
    case 6: sda_m6ff8 = 6; break;
    case 7: sda_m6ff8 = 7; break;
    case 0:
    default: sda_m6ff8 = 0; break;
    }
    D_803a7ed0.x28 = Frontend_GetFakeInt(o, 0x52);
    D_803a7ed0.x29 = Frontend_GetFakeInt(o, 0x53);
    D_803a7ed0.x2a = Frontend_GetFakeInt(o, 0x54);
    D_803a7ed0.x2b = Frontend_GetFakeInt(o, 0x55);
    D_803a7ed0.x2c = Frontend_GetFakeInt(o, 0x56);
    for (i = 0; i < 7; i++) {
        setPad(i, 0, Frontend_GetFakeInt(o, i + 0x33));
        setPad(i, 1, Frontend_GetFakeInt(o, i + 0x3a));
        setPad(i, 2, Frontend_GetFakeInt(o, i + 0x41));
        setPad4(i, Frontend_GetFakeInt(o, i + 0x48));
    }
    sda_m6ff3 = Frontend_GetFakeBool(o, 5);
    for (j = 0; j < 0x19; j++) setA(j, Frontend_GetFakeInt(o, j + 0x1a));
    for (k = 0; k < 0x2a; k++) setB(k, Frontend_GetFakeInt(o, k + 0x58));
    for (m = 0; m < 0xe; m++) setC(m, Frontend_GetFakeInt(o, m + 0x82));
}


