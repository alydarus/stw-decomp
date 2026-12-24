/* 8003b85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Skeleton_ctor */
/* Field names: battle_table, bone_map, hitbox_cfg (skeleton_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0, x4, x8; int xc[0x184]; int battle_table; int x620; u8 bone_map[0x23]; char p647; int x648, x64c, x650, x654; float hitbox_cfg[8]; u8 x678; } O;
extern void Skeleton_Load(O *, int, int);
O *__ct__8SkeletonFiPc(O *o, int k, int z) {
    int i;
    u8 j;
    o->x0 = 0;
    o->x4 = 0;
    o->x8 = 0;
    o->battle_table = 0x55;
    for (i = 0; i < 0x184; i++) o->xc[i] = 0;
    for (j = 0; j < 0x23; j++) o->bone_map[j] = 0;
    o->x620 = 0;
    o->x648 = 5;
    o->x64c = 6;
    o->x650 = 4;
    o->x654 = 0;
    o->x678 = 4;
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
    Skeleton_Load(o, (int)(k), (int)(z));
    return o;
}
