/* 80063560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_Draw */
/* Field names: as loaded by 80061e04 ("instanced geometry master names / entities / settings"); static_geometry as in 80062b00 */
#include "match/ctx.h"
/* What the DOL shows: e->master is loaded at 0x8006361c for the -1 test and again at 0x80063630 for the index, with no store between, so one read is through const (Link). */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 x0; u8 x1; } SF;
typedef struct { char p[0x88]; u32 master; char *models; u32 model_count; } E; /* 0x94 bytes */
typedef struct { char p[0x1c]; int x1c; } C;
typedef struct { char p[0x1c]; int arr[1]; } CB;
typedef struct { void *static_geometry; char p4[0x1a4 - 4]; void **master_entities; u32 master_count; u8 *master_settings; char p1b0[4]; char *instances; char p1b8[4]; u32 instance_count; char *boxes; } O;
extern char sda2_m725c, sda2_m7260;
extern SF sda_m7068;
extern char D_803849c8[];
extern void Profiler_Mark(void *, int);
extern void ModelDatabase_ThinkFlipbooks(O *);
extern void View_ClassifyBoxes(void *, char *, u32);
extern u8 Entity_is_enabled_with_parents(void *);
extern void DrawList_AddTransformed(void *, E *);
extern void StaticGeometry_UpdateMasterSwitches(void);
extern void StaticGeometryNode_Draw(void *, int);
static inline u32 Link(const E *e) { return e->master; }
static inline u8 busy(void) {
    u8 r = 0;
    if (sda_m7068.x1 != 0 || sda_m7068.x0 != 0) r = 1;
    return r;
}
static inline void scan(O *o) {
    u32 i = 0;
    for (; i < o->master_count; i++) {
        u8 *d = o->master_settings;
        d[i] = Entity_is_enabled_with_parents(o->master_entities[i]);
    }
}
void ModelDatabase_Draw(O *o) {
    Profiler_Mark(&sda2_m725c, 0);
    if (!busy()) ModelDatabase_ThinkFlipbooks(o);
    if (o->instance_count) {
        u32 k;
        E *e;
        u32 j;
        View_ClassifyBoxes(D_803849c8, o->boxes, o->instance_count);
        scan(o);
        k = 0;
        for (; k < o->instance_count; k++) {
            e = &((E *)o->instances)[k];
            if (e->master != 0xffffffff && o->master_settings[Link(e)] == 0) continue;
            {
                int t = *(int *)((char *)((CB *)o->boxes)->arr + k * 0x20);
                if (t > 0) {
                    if (t == 1) {
                        for (j = 0; j < e->model_count; j++) DrawList_AddTransformed(e->models + j * 0xc, e);
                    } else {
                        for (j = 0; j < e->model_count; j++) DrawList_AddTransformed(e->models + j * 0xc, e);
                    }
                }
            }
        }
    }
    if (o->static_geometry) {
        StaticGeometry_UpdateMasterSwitches();
        StaticGeometryNode_Draw(o->static_geometry, 4);
    }
    Profiler_Mark(&sda2_m7260, 0);
}
