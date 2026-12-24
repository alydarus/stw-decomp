/* 80063560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_Draw */
#include "match/ctx.h"
/* What the DOL shows: e->x88 is loaded at 0x8006361c for the -1 test and again at 0x80063630 for the index, with no store between, so one read is through const (Link). */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 x0; u8 x1; } SF;
typedef struct { char p[0x88]; u32 x88; char *x8c; u32 x90; } E; /* 0x94 bytes */
typedef struct { char p[0x1c]; int x1c; } C;
typedef struct { char p[0x1c]; int arr[1]; } CB;
typedef struct { void *x0; char p4[0x1a4 - 4]; void **x1a4; u32 x1a8; u8 *x1ac; char p1b0[4]; char *x1b4; char p1b8[4]; u32 x1bc; char *x1c0; } O;
extern char sda2_m725c, sda2_m7260;
extern SF sda_m7068;
extern char D_803849c8[];
extern void Profiler_Mark(void *, int);
extern void ModelDatabase_ThinkFlipbooks(O *);
extern void View_ClassifyBoxes(void *, char *, u32);
extern u8 fn_80066434(void *);
extern void DrawList_AddTransformed(void *, E *);
extern void StaticGeometry_UpdateMasterSwitches(void);
extern void StaticGeometryNode_Draw(void *, int);
static inline u32 Link(const E *e) { return e->x88; }
static inline u8 busy(void) {
    u8 r = 0;
    if (sda_m7068.x1 != 0 || sda_m7068.x0 != 0) r = 1;
    return r;
}
static inline void scan(O *o) {
    u32 i = 0;
    for (; i < o->x1a8; i++) {
        u8 *d = o->x1ac;
        d[i] = fn_80066434(o->x1a4[i]);
    }
}
void ModelDatabase_Draw(O *o) {
    Profiler_Mark(&sda2_m725c, 0);
    if (!busy()) ModelDatabase_ThinkFlipbooks(o);
    if (o->x1bc) {
        u32 k;
        E *e;
        u32 j;
        View_ClassifyBoxes(D_803849c8, o->x1c0, o->x1bc);
        scan(o);
        k = 0;
        for (; k < o->x1bc; k++) {
            e = &((E *)o->x1b4)[k];
            if (e->x88 != 0xffffffff && o->x1ac[Link(e)] == 0) continue;
            {
                int t = *(int *)((char *)((CB *)o->x1c0)->arr + k * 0x20);
                if (t > 0) {
                    if (t == 1) {
                        for (j = 0; j < e->x90; j++) DrawList_AddTransformed(e->x8c + j * 0xc, e);
                    } else {
                        for (j = 0; j < e->x90; j++) DrawList_AddTransformed(e->x8c + j * 0xc, e);
                    }
                }
            }
        }
    }
    if (o->x0) {
        StaticGeometry_UpdateMasterSwitches();
        StaticGeometryNode_Draw(o->x0, 4);
    }
    Profiler_Mark(&sda2_m7260, 0);
}
