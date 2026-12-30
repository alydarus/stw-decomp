/* Ent_HYDRA_BATTLEMENT_ctor @ 8014c408  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
#include "include/shared/entity.h"
extern char D_80314708[];
extern char D_80316CF0[];
extern char __vt__16UpdateListEntity[];
extern char D_803301E8[];
extern char __vt__20Ent_HYDRA_BATTLEMENT[];
/* Fields of the trigger area as in 801cf764 and 801cfa70; box_count, boxes: 801cfc58. */
typedef struct Ent_HYDRA_BATTLEMENT {
    Entity entity;
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    u8 x1d[3];
    s32 count;
    s32 enabled_frame;
    s32 direction;
    s32 once;
    s32 condition;
    s32 name;
    s32 alliance_group;
    s32 box_count;
    s32 boxes;
    s32 kind;
    f32 place[4];
    s32 target;
    s8 cross_count;    /* 8014c514 */
} Ent_HYDRA_BATTLEMENT;
Ent_HYDRA_BATTLEMENT *__ct__20Ent_HYDRA_BATTLEMENTFiPfi(Ent_HYDRA_BATTLEMENT *e, s32 kind, f32 *place, s32 target) {
    e->entity.vtbl = D_80314708;
    e->entity.vtbl = D_80316CF0;
    e->entity.target_id = 0;
    e->entity.uid = 0;
    e->entity.name = 0;
    e->entity.parent = 0;
    e->entity.set_control_id = 0;
    e->entity.ent_flags.b0 = 1;
    e->entity.ent_flags.b1 = 1;
    e->entity.vtbl = __vt__16UpdateListEntity;
    e->active = 0;
    e->next = 0;
    e->prev = 0;
    e->entity.vtbl = D_803301E8;
    e->count = 0;
    e->enabled_frame = 0;
    e->box_count = 0;
    e->boxes = 0;
    e->name = 0;
    e->alliance_group = 0;
    e->direction = -1;
    e->once = -1;
    e->condition = -1;
    e->entity.vtbl = __vt__20Ent_HYDRA_BATTLEMENT;
    e->once = 2;
    e->direction = 0;
    e->condition = 0;
    e->kind = kind;
    e->place[0] = place[0];
    e->place[1] = place[1];
    e->place[2] = place[2];
    e->place[3] = place[3];
    e->target = target;
    e->cross_count = 0;
    return e;
}
