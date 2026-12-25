/* Ent_BALLISTA3_CopyRecord @ 8018f6e8  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "include/shared/types.h"
/* the part of a level record the ballista keeps at +0x44 (8018f648, 8026f994); names as in Ent_BALLISTA3 of match/ent_classes.h, and:
 * detach_trigger 801911f4; destroyed_master: the entity (a MASTER in the level files) that 8018f9b0 switches off and the explosion 8018fce0 switches on; body_name, world_index
 * 8018f864; flipbook_index 8018f9b0 (index into the flipbooks of 80359ce0) */
typedef struct BallistaDesc {
    int kind;
    V4 pos;                     /* 0x04 */
    f32 yaw;                    /* 0x14 */
    int base_index, spin_index, tilt_index;    /* 0x18 number of the flipbooks of the three parts */
    V4 use_offset, gunner_offset, pivot, muzzle_offset, second_muzzle_offset;
    int muzzles;
    f32 step_degrees;           /* 0x78 */
    f32 shot_time;
    int shots_per_load;
    f32 reload_time;
    int attach_trigger, detach_trigger, load_count, reload_start_trigger, reload_end_trigger;
    f32 post_reload_delay;
    int destroyed_master;
    u8 has_rigid_body;
    int body_name, world_index;
    u8 has_flipbook;
    int flipbook_index, linked_entity;
} BallistaDesc;
void Ent_BALLISTA3_CopyRecord(BallistaDesc *to, const BallistaDesc *from) {
    to->kind = from->kind;
    to->pos.x = from->pos.x;
    to->pos.y = from->pos.y;
    to->pos.z = from->pos.z;
    to->pos.w = from->pos.w;
    to->yaw = from->yaw;
    to->base_index = from->base_index;
    to->spin_index = from->spin_index;
    to->tilt_index = from->tilt_index;
    to->use_offset.x = from->use_offset.x;
    to->use_offset.y = from->use_offset.y;
    to->use_offset.z = from->use_offset.z;
    to->use_offset.w = from->use_offset.w;
    to->gunner_offset.x = from->gunner_offset.x;
    to->gunner_offset.y = from->gunner_offset.y;
    to->gunner_offset.z = from->gunner_offset.z;
    to->gunner_offset.w = from->gunner_offset.w;
    to->pivot.x = from->pivot.x;
    to->pivot.y = from->pivot.y;
    to->pivot.z = from->pivot.z;
    to->pivot.w = from->pivot.w;
    to->muzzle_offset.x = from->muzzle_offset.x;
    to->muzzle_offset.y = from->muzzle_offset.y;
    to->muzzle_offset.z = from->muzzle_offset.z;
    to->muzzle_offset.w = from->muzzle_offset.w;
    to->second_muzzle_offset.x = from->second_muzzle_offset.x;
    to->second_muzzle_offset.y = from->second_muzzle_offset.y;
    to->second_muzzle_offset.z = from->second_muzzle_offset.z;
    to->second_muzzle_offset.w = from->second_muzzle_offset.w;
    to->muzzles = from->muzzles;
    to->step_degrees = from->step_degrees;
    to->shot_time = from->shot_time;
    to->shots_per_load = from->shots_per_load;
    to->reload_time = from->reload_time;
    to->attach_trigger = from->attach_trigger;
    to->detach_trigger = from->detach_trigger;
    to->load_count = from->load_count;
    to->reload_start_trigger = from->reload_start_trigger;
    to->reload_end_trigger = from->reload_end_trigger;
    to->post_reload_delay = from->post_reload_delay;
    to->destroyed_master = from->destroyed_master;
    to->has_rigid_body = from->has_rigid_body;
    to->body_name = from->body_name;
    to->world_index = from->world_index;
    to->has_flipbook = from->has_flipbook;
    to->flipbook_index = from->flipbook_index;
    to->linked_entity = from->linked_entity;
}
