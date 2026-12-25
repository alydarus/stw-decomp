/* Ent_HURT_init @ 8022d690  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct HurtSetup {
    int damage;                 /* 0x00 each time */
    u32 interval;               /* 0x04 (8022d788) */
    int kind;                   /* 0x08 (8022da54) */
    int who;                    /* 0x0c whom it hurts, as in 801cf764 */
    const char *name;           /* 0x10 the name or squad compared there */
    u32 alliance;               /* 0x14 the alliance compared there */
} HurtSetup;
/* a trigger area (801cf764) */
typedef struct Ent_HURT {
    char p0[0x28];
    int direction;
    int once;
    int who;                    /* 0x30 */
    const char *name;
    u32 alliance;
    char p3c[8];
    HurtSetup setup;            /* 0x44 */
} Ent_HURT;
void Ent_HURT_init(Ent_HURT *self, const HurtSetup *setup, int unused) {
    self->setup.damage = setup->damage;
    self->setup.interval = setup->interval;
    self->setup.kind = setup->kind;
    self->setup.who = setup->who;
    self->setup.name = setup->name;
    self->setup.alliance = setup->alliance;
    self->direction = 2;
    self->once = 2;
    self->who = self->setup.who;
    self->name = self->setup.name;
    self->alliance = self->setup.alliance;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_HURT, AT(Ent_HURT, direction, Shared_Ent_HURT, area.direction) && AT(Ent_HURT, once, Shared_Ent_HURT, area.once) &&
    AT(Ent_HURT, who, Shared_Ent_HURT, area.condition) && AT(Ent_HURT, name, Shared_Ent_HURT, area.name) &&
    AT(Ent_HURT, alliance, Shared_Ent_HURT, area.alliance_group) && AT(Ent_HURT, setup.damage, Shared_Ent_HURT, damage) &&
    AT(Ent_HURT, setup.interval, Shared_Ent_HURT, interval) && AT(Ent_HURT, setup.kind, Shared_Ent_HURT, kind) &&
    AT(Ent_HURT, setup.who, Shared_Ent_HURT, who) && AT(Ent_HURT, setup.name, Shared_Ent_HURT, name) &&
    AT(Ent_HURT, setup.alliance, Shared_Ent_HURT, alliance));
