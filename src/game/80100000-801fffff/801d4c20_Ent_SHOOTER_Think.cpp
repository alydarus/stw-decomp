/* 801d4c20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHOOTER_Think; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef struct S { char p[0x20]; unsigned int wait; char at[0x40 - 0x24]; Character *target; char p44[4]; float spread; float *countdown;
    u8 misses; char p51[3]; float interval; u8 style; u8 fired; } S;    /* wait, at, interval, style as in Ent_ARROW_TRAP_Think 801d512c */
extern "C" {
extern u8 Entity_parent_allows(S *);
extern void Entity_set_enabled(S *, int);
extern int __cvt_fp2unsigned(float);
extern void Arrows_LaunchAtBone(void *, void *, S *, Character *, int, int, void *, float);
extern void *ProjectileEmitter_LaunchAtBone(void *, void *, S *, Character *, int, int, void *, float);
extern void Arrows_LaunchAtEntity(void *, void *, S *, Character *, int, void *, float);
extern void *ProjectileEmitter_LaunchAtEntity(void *, void *, S *, Character *, int, void *, float);
extern char D_803c76ec[];
extern const int D_80302220[5] = { 6, 0, 5, 0, 5 };
u8 sda_m6874;
extern float sda_m8000;
extern const float sda2_m4cb4 = 1.0f;
extern float sda2_m4cb8;
extern const float sda2_m4c9c = 1.5f;
}
static inline bool cnt(S *s) { return (unsigned int)s->misses++ >= 3u; }
extern "C" void Think__11Ent_SHOOTERFv(S *s) {
    bool go;
    bool c;
    Character *e;
    if (!Entity_parent_allows(s)) return;
    go = 0;
    if (s->countdown) {
        if (*s->countdown <= sda2_m4cb4) {
            bool t = s->fired == 0;
            s->fired = 1;
            go = t;
        } else {
            s->fired = 0;
        }
    } else if (s->wait) {
        s->wait--;
    } else {
        go = 1;
    }
    if (!go) return;
    go = 0;
    if (s->target->health.flags42.b1 && s->target->health.flags42.b2) go = 1;
    if (go) {
        if (++sda_m6874 == 5) sda_m6874 = 0;
        e = s->target;
        if (e->char_type == 0) {
            if (e->activity.data.id == 7 || e->activity.data.id == 6) {
                c = 1;
            } else {
                c = s->misses >= 3; s->misses++;
            }
        } else {
            s->misses = 0;
            c = 1;
        }
        if (c) {
            switch (s->style) {
            case 0: Arrows_LaunchAtBone(D_803c76ec, s->at, s, s->target, D_80302220[sda_m6874], 0, 0, s->spread); break;
            case 1: Arrows_LaunchAtBone(D_803c76ec, s->at, s, s->target, D_80302220[sda_m6874], 1, 0, s->spread); break;
            case 2: ProjectileEmitter_LaunchAtBone(D_803c76ec + 0x360, s->at, s, s->target, D_80302220[sda_m6874], 0, 0, s->spread); break;
            case 3: ProjectileEmitter_LaunchAtBone(D_803c76ec + 0x360, s->at, s, s->target, D_80302220[sda_m6874], 1, 0, s->spread); break;
            case 4: Arrows_LaunchAtBone(D_803c76ec, s->at, s, s->target, D_80302220[sda_m6874], 0, 0, s->spread); break;
            case 5: Arrows_LaunchAtBone(D_803c76ec, s->at, s, s->target, D_80302220[sda_m6874], 1, 0, s->spread); break;
            }
        } else {
            switch (s->style) {
            case 0: Arrows_LaunchAtEntity(D_803c76ec, s->at, s, s->target, 0, 0, sda2_m4c9c + s->spread); break;
            case 1: Arrows_LaunchAtEntity(D_803c76ec, s->at, s, s->target, 1, 0, sda2_m4c9c + s->spread); break;
            case 2: ProjectileEmitter_LaunchAtEntity(D_803c76ec + 0x360, s->at, s, s->target, 0, 0, sda2_m4c9c + s->spread); break;
            case 3: ProjectileEmitter_LaunchAtEntity(D_803c76ec + 0x360, s->at, s, s->target, 1, 0, sda2_m4c9c + s->spread); break;
            case 4: Arrows_LaunchAtEntity(D_803c76ec, s->at, s, s->target, 0, 0, sda2_m4c9c + s->spread); break;
            case 5: Arrows_LaunchAtEntity(D_803c76ec, s->at, s, s->target, 1, 0, sda2_m4c9c + s->spread); break;
            }
        }
    } else {
        s->misses = 0;
    }
    if (s->interval != sda2_m4cb8) {
        s->wait = __cvt_fp2unsigned(s->interval * sda_m8000);
    } else {
        Entity_set_enabled(s, 0);
    }
}
