/* 801d4c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHOOTER_Think; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef struct S { char p[0x20]; unsigned int x20; char x24[0x40 - 0x24]; Character *x40; char p44[4]; float x48; float *x4c;
    u8 x50; char p51[3]; float x54; u8 x58; u8 x59; } S;
extern "C" {
extern u8 Entity_parent_allows(S *);
extern void Entity_set_enabled(S *, int);
extern int __cvt_fp2unsigned(float);
extern void Arrows_LaunchAtBone(void *, void *, S *, Character *, int, int, void *, float);
extern void *ProjectileEmitter_LaunchAtBone(void *, void *, S *, Character *, int, int, void *, float);
extern void Arrows_LaunchAtEntity(void *, void *, S *, Character *, int, void *, float);
extern void *ProjectileEmitter_LaunchAtEntity(void *, void *, S *, Character *, int, void *, float);
extern char D_803c76ec[];
extern int D_80302220[];
extern u8 sda_m6874;
extern float sda_m8000;
extern float sda2_m4cb4;
extern float sda2_m4cb8;
extern float sda2_m4c9c;
}
static inline bool cnt(S *s) { return (unsigned int)s->x50++ >= 3u; }
extern "C" void Ent_SHOOTER_Think(S *s) {
    bool go;
    bool c;
    Character *e;
    if (!Entity_parent_allows(s)) return;
    go = 0;
    if (s->x4c) {
        if (*s->x4c <= sda2_m4cb4) {
            bool t = s->x59 == 0;
            s->x59 = 1;
            go = t;
        } else {
            s->x59 = 0;
        }
    } else if (s->x20) {
        s->x20--;
    } else {
        go = 1;
    }
    if (!go) return;
    go = 0;
    if (s->x40->health.flags42.b1 && s->x40->health.flags42.b2) go = 1;
    if (go) {
        if (++sda_m6874 == 5) sda_m6874 = 0;
        e = s->x40;
        if (e->char_type == 0) {
            if (e->activity.data.id == 7 || e->activity.data.id == 6) {
                c = 1;
            } else {
                c = s->x50 >= 3; s->x50++;
            }
        } else {
            s->x50 = 0;
            c = 1;
        }
        if (c) {
            switch (s->x58) {
            case 0: Arrows_LaunchAtBone(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 1: Arrows_LaunchAtBone(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            case 2: ProjectileEmitter_LaunchAtBone(D_803c76ec + 0x360, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 3: ProjectileEmitter_LaunchAtBone(D_803c76ec + 0x360, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            case 4: Arrows_LaunchAtBone(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 0, 0, s->x48); break;
            case 5: Arrows_LaunchAtBone(D_803c76ec, s->x24, s, s->x40, D_80302220[sda_m6874], 1, 0, s->x48); break;
            }
        } else {
            switch (s->x58) {
            case 0: Arrows_LaunchAtEntity(D_803c76ec, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 1: Arrows_LaunchAtEntity(D_803c76ec, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            case 2: ProjectileEmitter_LaunchAtEntity(D_803c76ec + 0x360, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 3: ProjectileEmitter_LaunchAtEntity(D_803c76ec + 0x360, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            case 4: Arrows_LaunchAtEntity(D_803c76ec, s->x24, s, s->x40, 0, 0, sda2_m4c9c + s->x48); break;
            case 5: Arrows_LaunchAtEntity(D_803c76ec, s->x24, s, s->x40, 1, 0, sda2_m4c9c + s->x48); break;
            }
        }
    } else {
        s->x50 = 0;
    }
    if (s->x54 != sda2_m4cb8) {
        s->x20 = __cvt_fp2unsigned(s->x54 * sda_m8000);
    } else {
        Entity_set_enabled(s, 0);
    }
}
