/* 80036db8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_ctor */
/* Field names: type, order_flags, squad_filter (8002eb34); reaction_codes, reaction_params (8002ecd4); ballista, killzone_id, killzone, target,
   push counter and sounds as in 80037584, 80037ec8 and 80038f24; +0x98 is the S90 of 80167e4c;
   name: shared/entity.h; maker, always_zero, unread_28: OrderEntity in match/ent_classes.h */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { int sample; void *def; struct F8 flags; char p[3]; void *channel; } Sound;    /* 801806ac */
typedef struct {
    char *vt; s16 target_id; s16 uid; int name; int parent; s16 set_control_id; struct F8 ent_flags; char p13; int maker; int type; struct F8 order_flags; char p1d[3];
    int owner, always_zero, unread_28; int reaction_codes[6]; s16 reaction_params[6]; int squad_filter; char *listener_vt; char p58[4]; void *ballista; char p60[4]; int killzone_id; char p68[8]; int killzone, target;
    char p78[0x90 - 0x78]; float pitch_step_unread, yaw_step_unread; struct { u8 x0, x1; char p2[0x1a]; float x1c; int level; } shake; float push_len, push_step, push_limit;
    int push_count, push_max; Sound fire_sound, blocked_sound, turn_sound; float fire_sound_time;
} O;
extern char D_80314708[], D_80316cf0[], __vt__5Order[], __vt__14CharacterOrder[], D_80312510[];
char D_80312684[24] = { 0 };
static inline void ct(O *o, void *a, int z) {
    s8 i;
    o->vt = D_80314708;
    o->vt = D_80316cf0;
    o->target_id = z;
    o->uid = z;
    o->name = z;
    o->parent = z;
    o->set_control_id = z;
    o->ent_flags.a0 = 1;
    o->ent_flags.a1 = 1;
    o->vt = __vt__5Order;
    o->type = 0x41;
    o->order_flags.a0 = 1;
    o->order_flags.a2 = z;
    o->vt = __vt__14CharacterOrder;
    o->owner = z;
    o->always_zero = z;
    o->unread_28 = z;
    o->maker = z;
    o->squad_filter = z;
    for (i = z; i < 6; i++) {
        o->reaction_codes[i] = 1;
        o->reaction_params[i] = z;
    }
    o->listener_vt = D_80312684;
    o->vt = D_80312510;
    o->listener_vt = D_80312510 + 0x14c;
    o->shake.x1c = 0.009999999776482582f;
    o->shake.x0 = 0;
    o->shake.x1 = 0;
    o->push_len = 0.0f;
    o->push_step = 0.0f;
    o->push_limit = 0.8999999761581421f;
    o->push_count = 0;
    o->push_max = 0;
    o->fire_sound.sample = 0;
    o->fire_sound.def = 0;
    o->fire_sound.flags.a0 = 0;
    o->fire_sound.channel = 0;
    o->blocked_sound.sample = 0;
    o->blocked_sound.def = 0;
    o->blocked_sound.flags.a0 = 0;
    o->blocked_sound.channel = 0;
    o->turn_sound.sample = 0;
    o->turn_sound.def = 0;
    o->turn_sound.flags.a0 = 0;
    o->turn_sound.channel = 0;
    o->ballista = a;
    o->killzone_id = 0;
    o->killzone = 0;
    o->target = 0;
    o->fire_sound_time = 0.0f;
    o->pitch_step_unread = 0.0f;
    o->yaw_step_unread = 0.0f;
}
O *__ct__17Order_UseBallistaFP13Ent_BALLISTA3(O *o, void *a) {
    ct(o, a, 0);
    return o;
}
