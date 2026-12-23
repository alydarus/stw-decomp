/* steering_helper.h - SteeringHelper (constructor 80134670: Module base 8031cd00 with the handlers 8013676c,
 * 8013674c, 8013672c and count 0x1b, then vtable 8031cd10). +0x24 is the character it steers (its position is
 * copied at +0x30, +0x40 and +0x8c by the constructor), +0x28 the combat manager (80134860 asks its active byte; 80134ec8 reads its owner) and +0x2c the navigator (80127174
 * and 8012b900 take it).
 * 80134890 is reached from the handler 8013672c; 80134860 / 80134e9c use the same fields. */
#ifndef MATCH_STEERING_HELPER_H
#define MATCH_STEERING_HELPER_H

#include "match/ai_character.h"
#include "match/combat_manager.h"

typedef struct SHBits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } SHBits;

typedef struct SteeringHelper {
    const void *vtbl;
    s32 x4;
    const void *x8;
    const void *xc;
    const void *x10;
    const void *x14;
    const void *x18;
    s32 x1c;
    s32 x20;
    AIChar *owner;              /* 0x24 */
    struct CombatManager *manager;  /* 0x28 */
    struct TargetModule *navigator; /* 0x2c */
    f32 aim[4];                 /* 0x30 (80136414 stores its two points here) */
    f32 goal[4];                /* 0x40 */
    AIChar *foe;                /* 0x50 80136414 looks at its state before it walks */
    s32 x54;
    s8 x58;
    u8 x59[3];
    u32 x5c;
    s32 x60;
    u8 x64;
    SHBits flags65;
    SHBits flags66;
    u8 x67;
    f32 x68;
    f32 x6c;
    f32 x70;
    f32 x74;
    s32 move_mode;              /* 0x78 80135100 passes "is it 1" to 800ecdbc */
    f32 x7c;
    f32 x80;
    f32 x84;
    f32 x88;
    f32 x8c[4];
    f32 x9c;
    f32 xa0;
    f32 xa4;
    u8 xa8[4];
    s32 xac;
    s32 xb0;
} SteeringHelper;

#endif
