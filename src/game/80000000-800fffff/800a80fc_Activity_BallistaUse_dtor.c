/* 800a80fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BallistaUse_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a81cc..81dc passes Character +0x310 to 800a0ad8, which reads Health +0xc and changes flags42. */
/* character_generated.h gives position, char_type and Health. health_generated.h gives stats and mode. GC 800a7fa4 saves Health::mode at +0x14, restored here by 800a80fc. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
struct BattleStats { char p[0x79]; struct F8 f79; };
struct Health { struct BattleStats *stats; char p4[0x3c - 4]; int mode; char p40[2]; struct F8 flags42; };
struct Character { char p[0x14]; V4 pos; char p24[0xc4 - 0x24]; int char_type; char pc8[0x234 - 0xc8]; struct F8 f234; struct F8 f235; struct F8 f236; char p237[0x310 - 0x237]; struct Health health; char p354[0x5d1 - 0x354]; struct F8 f5d1; };
struct Activity { int x0; struct Character *owner; int id; char *vt; int x10; int saved_mode; };
extern char D_8031bb44[];
extern void *sda_m7538;
extern void Character_ShowWeapon(struct Character *);
extern void Grid_DropPointToFloor(void *, V4 *);
extern void ClearFlag42__7TacticsFv(struct Health *);
extern void __dt__8ActivityFv(struct Activity *, int);
struct Activity *Activity_BallistaUse_dtor(struct Activity *p) {
    if (p != 0) {
        V4 t;
        p->vt = D_8031bb44;
        p->owner->f234.a0 = 0;
        p->owner->f235.a6 = 1;
        p->owner->f236.a2 = 1;
        p->owner->f236.a6 = 0;
        p->owner->f5d1.a2 = 0;
        if (p->owner->char_type == 0) Character_ShowWeapon(p->owner);
        t.x = p->owner->pos.x;
        t.y = p->owner->pos.y;
        t.z = p->owner->pos.z;
        t.w = p->owner->pos.w;
        Grid_DropPointToFloor(sda_m7538, &t);
        p->owner->health.mode = p->saved_mode;
        if (p->owner->health.stats->f79.a4) ClearFlag42__7TacticsFv(&p->owner->health);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
