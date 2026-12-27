/* ent_objective.h - Ent_OBJECTIVE, entity type 66 (table 8033fc90, set-up 8028c208 from the level record of 8026c1a8), for C.
 * Shows its message, then switches its target entities on one after the other (8028c45c); triggered often enough it is done (8028c3ac).
 * Field names: state, triggers_needed, triggers from 8028c3ac and 8028cdf8 (Save). */
#ifndef MATCH_ENT_OBJECTIVE_H
#define MATCH_ENT_OBJECTIVE_H

#include "include/shared/entity.h"

typedef struct Ent_OBJECTIVE {
    Entity entity;
    struct Ent_OBJECTIVE *prev, *next;    /* 0x14 update list */
    u8 x1c;
    char p1d[3];
    void *unused_block;                      /* 6 bytes, allocated when triggers are counted */
    const char *text;               /* 0x24 found by its name in the text database (8026c1a8) */
    const char *message;            /* 0x28 shown on the screen, 0 none */
    int unread_2c;                      /* 0x2c stored by 8028c208, no code reads it */
    u8 state;                       /* 0x30 0 open, 1 done, 2 given up (8028c3ac, 8028cb00) */
    u8 step;                        /* 0x31 of 8028c45c, 9: switch the targets on at once and end (8028cb60) */
    u8 triggers_needed;             /* 0x32 0: the first one is enough */
    u8 triggers;                    /* 0x33 */
    u8 kind;                        /* 0x34 1: a secret, counted for the player (8028c3ac) */
    u8 announce;                    /* 0x35 0 while a saved game is loaded: no message, no pauses (8028cb60, 8028cd94) */
    char p36[2];
    struct Script *script;          /* 0x38 sound (Sound_BuildEffectList fills it from a name) */
    u32 targets[10];                /* 0x3c entity numbers */
} Ent_OBJECTIVE;                    /* 0x64 bytes */

#endif
