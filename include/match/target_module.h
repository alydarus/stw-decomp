/* target_module.h - TargetModule, the part of a character's behaviour that picks and keeps its opponent
 * (vtable 80323488 over the Module base 8031cd00; destructor 801254a0 __dt__12TargetModuleFv, constructor
 * 80125414, reset 801254f4; reached from Body+0x104 in 80126584 UpdateTargets__8BodyListFv).
 * Named fields from the matched sources: owner +0x24 (80127128), target, oldTargetTime, oldTarget, oldTargetId,
 * wantedId (8012aa80). The others keep their offsets. The bit flags are MWCC bit-fields, b0 = 0x80 ... b7 = 0x01. */
#ifndef MATCH_TARGET_MODULE_H
#define MATCH_TARGET_MODULE_H

#include "match/ai_character.h"

typedef struct TargetModule {
    const void *vtbl;
    s32 x4;
    s32 x8;
    s32 xc;
    const void *x10;
    const void *x14;
    const void *x18;
    s32 x1c;
    s32 x20;
    AIChar *owner;         /* 0x24 */
    void *x28;
    AIChar *target;        /* 0x2c */
    s32 x30;
    s32 x34;
    f32 x38;
    AIBits x3c;
    u8 x3d[3];
    s32 x40;
    f32 x44;
    f32 x48;
    f32 x4c;
    s32 x50;
    f32 target_pos[4];     /* 0x54 the target's position at the height of the ground below it (8012ab24) */
    f32 x64[4];
    AIBits x74;
    AIBits x75;
    u8 x76[2];
    f32 x78;
    f32 oldTargetTime;          /* 0x7c */
    s32 x80;
    s32 x84;
    AIChar *oldTarget;     /* 0x88 */
    s32 oldTargetId;            /* 0x8c */
    u32 *x90;
    u32 x94;
    u32 wantedId;               /* 0x98 */
    u8 x9c;
    u8 x9d;
    u8 x9e[2];
    s32 xa0;
    u32 xa4;
    s32 xa8;
    s32 xac;
    f32 xb0;
    f32 xb4;
    s32 xb8;
    f32 xbc;
    f32 xc0;
    s32 xc4;
    s8 xc8;
    s8 xc9;
} TargetModule;

#endif
