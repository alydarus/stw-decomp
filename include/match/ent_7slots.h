/* ent_7slots.h - the object with seven slots reset by 80149234 / 8014930c (built by EntLoad_ACT_HYDRA_HEAD 8026d004 and
 * EntLoad_HYDRA_MESSAGE 8027171c; its class name is not known). Its parts sit in the tables at +0x2ec (characters:
 * 8014a8a4 reads char_type) and +0x30c (children with a state word at +0x58: 8014a7b0, 8014a830, 8014a944), counted
 * by +0x20e and switched on by +0x2dc. +0x350 is the character that owns it (8014a218, 8014a600 read its health). */
#ifndef MATCH_ENT_7SLOTS_H
#define MATCH_ENT_7SLOTS_H

#include "match/ai_character.h"

/* a part (built by 8014c408, the constructor of entity type 106; state setter 8014ccc4) */
typedef struct Ent7Child {
    const void *vtbl;
    s16 x4;
    s16 x6;
    s32 x8;
    s32 xc;
    s16 x10;
    AIBits x12;
    u8 x13;
    s32 x14;
    s32 x18;
    s8 x1c;
    u8 x1d[3];
    AIChar *host;               /* 0x20 */
    s32 x24;
    s32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
    s32 x38;
    s32 x3c;
    s32 x40;
    s32 x44;
    f32 x48[3];
    union {                     /* the constructor copies four floats to +0x48; 8014c84c clears bit 6 of +0x54 */
        f32 f;
        AIBits bits;
    } x54;
    s32 state;                  /* 0x58 */
    u8 slot;                    /* 0x5c index in the owner's tables */
    u8 x5d[3];
    s32 x60;
    u8 x64[4];
    s8 x68;
    u8 x69[0x84 - 0x69];
    s32 x84;
} Ent7Child;

typedef struct Ent7Slots {
    u8 x0[0x20];
    AIBits x20;
    u8 x21[3];
    AIChar *x24;                /* 0x24 set by 8014ae48 */
    s32 x28;
    f32 x2c;
    u8 x30[4];
    s32 x34;
    s32 x38;                    /* mode: 0, 2, 5 (8014a9ec, 8014a9a4) */
    s8 x3c;
    u8 x3d[0x5c - 0x3d];
    f32 x5c[27][4];
    u8 x20c;
    u8 x20d;
    u8 x20e;                    /* number of parts */
    u8 x20f;
    u8 x210;
    u8 x211;
    s8 x212;
    u8 x213;
    void *x214[7];
    void *x230[7];
    f32 x24c[7][4];
    f32 x2bc;
    f32 x2c0;
    f32 x2c4;
    u8 x2c8[4];
    u8 x2cc[8];
    u8 x2d4[8];
    u8 x2dc[7];                 /* part in use */
    u8 x2e3;                    /* the extra part +0x34c is in use */
    u8 x2e4[8];
    AIChar *x2ec[8];
    Ent7Child *x30c[8];
    Ent7Child *x32c[7];         /* filled by 8014e598, counted by +0x20f */
    Ent7Child *x348;            /* the part of character type 0x26 (8014e598) */
    Ent7Child *x34c;
    AIChar *owner;              /* 0x350 */
    s32 x354;
} Ent7Slots;

#endif
