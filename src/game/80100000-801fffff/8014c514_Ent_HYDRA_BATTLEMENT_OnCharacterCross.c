/* 8014c514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HYDRA_BATTLEMENT_OnCharacterCross */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct Order { char p[0x18]; int id; char p1c[0x5c - 0x1c]; Character *victim; char p60[4]; u8 state; } Order;    /* order 0x23: attack */
typedef struct { char p[0x213]; u8 battlement_hits_left; char p214[0x2ec - 0x214]; Character *head[8]; void *head_entity[8]; } Q;
typedef struct { char p[0x58]; int target; u8 cross_count; } O;
typedef struct { void *p; } WP;
extern char D_80358f58[], D_803a871c[], D_8035b330[];
extern u8 Entity_is_enabled(O *);
extern Q *HydraHeads_Get(void);
extern u8 Ent_ACT_HYDRA_HEAD_hit_battlement(void *);
extern void ActiveCharacters_RumbleLong(void *);
extern void CameraState_Shake(void *, int);
extern void EntityManager_trigger(void *, int, void *);
static inline u8 isk(int k) {
    u8 r = 0;
    if (k == 0x43 || k == 0x27) r = 1;
    return r;
}
static inline s8 find(Q *q, Character *c) {
    s8 i;
    for (i = 0; i <= 7; i++) {
        if (q->head[i] == c) return i;
    }
    return 0;
}
static inline u8 ok(Character *a) {
    if (a == 0) return 0;
    if (a->flags233.b1) return 0;
    return 1;
}
void OnCharacterCross__20Ent_HYDRA_BATTLEMENTFP9CharacterUc(O *o, Character *a) {
    Q *q;
    u8 r;
    Order *b;
    Character *c;
    if (!Entity_is_enabled(o)) return;
    if (a == 0) return;
    if (o->cross_count >= 5) return;
    if (a == 0) return;
    if (a->flags233.b1) return;
    q = HydraHeads_Get();
    if (a->char_type != 0x3f && a->char_type != 0x48) r = 0;
    else {
        b = a->order_cur;
        if (b->id != 0x23) r = 0;
        else {
            c = b->victim;{ __typeof__(c->char_type) vc19 = c->char_type; 
            if (isk(vc19)) {
                q->battlement_hits_left--;
                r = 1;
            } else if (b->state != 6 && b->state != 0x10) r = 0;
            else if (c->activity.data.id != 0x94) r = 0;
            else {
                s8 i = find(q, c);
                if (Ent_ACT_HYDRA_HEAD_hit_battlement(((WP *)q->head_entity)[i].p)) {
                    ActiveCharacters_RumbleLong(D_80358f58);
                    CameraState_Shake(D_803a871c, 3);
                    r = 1;
                } else r = 0;
            }
        }}
    }
    if (r) {
        EntityManager_trigger(D_8035b330, o->target, 0);
        o->cross_count++;
    }
}
