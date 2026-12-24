/* 8003b85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Skeleton_ctor */
/* Field names: battle_table, bone_map, hitbox_cfg (skeleton_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int joints, bone_count, file_count; int anim_data[0x184]; int battle_table; int streamed_clip; u8 bone_map[0x23]; char p647; int hit_bone[4]; float hitbox_cfg[8]; u8 hit_bone_count; } O;
extern void Skeleton_Load(O *, int, void *);
O *__ct__8SkeletonFiPc(O *o, int k, void *z) {
    int i;
    u8 j;
    o->joints = 0;
    o->bone_count = 0;
    o->file_count = 0;
    o->battle_table = 0x55;
    for (i = 0; i < 0x184; i++) o->anim_data[i] = 0;
    for (j = 0; j < 0x23; j++) o->bone_map[j] = 0;
    o->streamed_clip = 0;
    o->hit_bone[0] = 5;
    o->hit_bone[1] = 6;
    o->hit_bone[2] = 4;
    o->hit_bone[3] = 0;
    o->hit_bone_count = 4;
    switch (k) {
    case 0x2e: case 0x2f: case 0x30:
        o->hitbox_cfg[0] = 1.0f; o->hitbox_cfg[1] = 1.0f; o->hitbox_cfg[2] = 1.0f; o->hitbox_cfg[3] = 1.0f;
        o->hitbox_cfg[4] = 1.5f; o->hitbox_cfg[5] = 1.5f; o->hitbox_cfg[6] = 1.5f; o->hitbox_cfg[7] = 1.5f;
        break;
    case 0x34:
        o->hitbox_cfg[0] = 0.9f; o->hitbox_cfg[1] = 0.7f; o->hitbox_cfg[2] = 0.9f; o->hitbox_cfg[3] = 1.0f;
        o->hitbox_cfg[4] = 0.4f; o->hitbox_cfg[5] = 0.4f; o->hitbox_cfg[6] = 0.4f; o->hitbox_cfg[7] = 0.4f;
        break;
    case 9: case 0x35:
        o->hitbox_cfg[0] = 0.6f; o->hitbox_cfg[1] = 0.4f; o->hitbox_cfg[2] = 0.6f; o->hitbox_cfg[3] = 0.6f;
        o->hitbox_cfg[4] = 0.4f; o->hitbox_cfg[5] = 0.4f; o->hitbox_cfg[6] = 0.4f; o->hitbox_cfg[7] = 0.4f;
        break;
    case 0x3f:
        o->hitbox_cfg[0] = 0.0f; o->hitbox_cfg[1] = 0.0f; o->hitbox_cfg[2] = 0.0f; o->hitbox_cfg[3] = 1.84f;
        o->hitbox_cfg[4] = 0.0f; o->hitbox_cfg[5] = 0.0f; o->hitbox_cfg[6] = 0.0f; o->hitbox_cfg[7] = 1.84f;
        break;
    case 0x48:
        o->hitbox_cfg[0] = 0.0f; o->hitbox_cfg[1] = 0.0f; o->hitbox_cfg[2] = 0.0f; o->hitbox_cfg[3] = 1.84f;
        o->hitbox_cfg[4] = 0.0f; o->hitbox_cfg[5] = 0.0f; o->hitbox_cfg[6] = 0.0f; o->hitbox_cfg[7] = 2.76f;
        break;
    default:
        o->hitbox_cfg[0] = 0.5f; o->hitbox_cfg[1] = 0.5f; o->hitbox_cfg[2] = 0.5f; o->hitbox_cfg[3] = 0.5f;
        o->hitbox_cfg[4] = 0.25f; o->hitbox_cfg[5] = 0.25f; o->hitbox_cfg[6] = 0.25f; o->hitbox_cfg[7] = 0.25f;
        break;
    }
    Skeleton_Load(o, (k), (z));
    return o;
}
