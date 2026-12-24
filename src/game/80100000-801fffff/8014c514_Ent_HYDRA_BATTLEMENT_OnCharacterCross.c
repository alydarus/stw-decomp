/* 8014c514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HYDRA_BATTLEMENT_OnCharacterCross */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xc4]; int xc4; char pc8[0x254 - 0xc8]; int x254; } C;
typedef struct Order { char p[0x18]; int x18; char p1c[0x5c - 0x1c]; C *x5c; char p60[4]; u8 x64; } Order;
typedef struct { char p[0x213]; u8 x213; char p214[0x2ec - 0x214]; C *x2ec[8]; void *x30c[8]; } Q;
typedef struct { char p[0x58]; int x58; u8 x5c; } O;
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
static inline s8 find(Q *q, C *c) {
    s8 i;
    for (i = 0; i <= 7; i++) {
        if (q->x2ec[i] == c) return i;
    }
    return 0;
}
static inline u8 ok(Character *a) {
    if (a == 0) return 0;
    if (a->flags233.b1) return 0;
    return 1;
}
void Ent_HYDRA_BATTLEMENT_OnCharacterCross(O *o, Character *a) {
    Q *q;
    u8 r;
    Order *b;
    C *c;
    if (!Entity_is_enabled(o)) return;
    if (a == 0) return;
    if (o->x5c >= 5) return;
    if (a == 0) return;
    if (a->flags233.b1) return;
    q = HydraHeads_Get();
    if (a->char_type != 0x3f && a->char_type != 0x48) r = 0;
    else {
        b = a->order_cur;
        if (b->x18 != 0x23) r = 0;
        else {
            c = b->x5c;{ __typeof__(c->xc4) vc19 = c->xc4; 
            if (isk(vc19)) {
                q->x213--;
                r = 1;
            } else if (b->x64 != 6 && b->x64 != 0x10) r = 0;
            else if (c->x254 != 0x94) r = 0;
            else {
                s8 i = find(q, c);
                if (Ent_ACT_HYDRA_HEAD_hit_battlement(((WP *)q->x30c)[i].p)) {
                    ActiveCharacters_RumbleLong(D_80358f58);
                    CameraState_Shake(D_803a871c, 3);
                    r = 1;
                } else r = 0;
            }
        }}
    }
    if (r) {
        EntityManager_trigger(D_8035b330, o->x58, 0);
        o->x5c++;
    }
}
