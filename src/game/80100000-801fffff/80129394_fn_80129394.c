/* fn_80129394 @ 80129394  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: literals instead of extern sda2
   constants, named structs.
   Target lock update: prefers the held item's target, then the nearby list (144 = 12^2 range), then the
   closest valid target in the list when the lock button was pressed.
   GC 801295f0/600/608 subtracts y, x, z after scheduling. The source declares dy, dz, dx;
   80129604..610 squares y, accumulates x, then z. Xbox 000c89a0 also walks the candidate list. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct Target Target;
typedef struct TargetList { Target *first; } TargetList;
struct Target {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x320 - 0x20];
    f32 range;
    char p324[0x520 - 0x324];
    TargetList *list;
    char p524[0x52c - 0x524];
    Target *next;
};
typedef struct Item { Target *target; char p68[0x77 - 0x68]; B8 f77; } Item;
typedef struct Inventory { char p0[0x64]; Item items[8]; char p104[0x119 - 0x104]; u8 count; } Inventory;
typedef struct Player {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x310 - 0x20];
    Inventory inv;
    char p42c[0x588 - 0x42c];
    Target **near;
    char p58c[4];
    f32 *near_dist;
    char p594[4];
    int near_count;
} Player;
typedef struct Pad { char p0[0x118]; f32 dt; char p11c[0x128 - 0x11c]; B8 f128; } Pad;
typedef struct Lock {
    char p0[0x24];
    Player *player;
    Pad *pad;
    Target *locked;
    char p30[0x38 - 0x30];
    f32 timer;
    char p3c[0x74 - 0x3c];
    B8 f74;
    char p75[0xa0 - 0x75];
    TargetList *list;
} Lock;

void fn_801296a8(Lock *l, int a);
u8 fn_8012b22c(Lock *l, Target *t, int a, int b, f32 d);
void fn_80125968(Lock *l, Target *t, int a, f32 d);
u8 fn_8012b0ac(Lock *l, Target *t, f32 d);

static inline Target *held(Inventory *v)
{
    s8 i;
    if (v->count == 0) return 0;
    for (i = 0; i < 8; i++) {
        if (v->items[i].target && v->items[i].f77.b0) return v->items[i].target;
    }
    return 0;
}

void fn_80129394(Lock *l)
{
    if (l->list == 0) return;
    if (l->locked) {
        fn_801296a8(l, 0);
        return;
    }
    if (l->f74.b6 || l->pad->f128.b3) {
        Target *t;
        l->timer = 1.0f;
        l->f74.b6 = 0;
        t = held(&l->player->inv);
        if (t && t != l->locked && t->list == l->list && fn_8012b22c(l, t, 1, 1, t->range)) {
            fn_80125968(l, t, 1, t->range);
            return;
        }
        {
            int n;
            Target *u;
            int i;
            n = l->player->near_count;
            for (i = 0; i < n; i++) {
                u = l->player->near[i];
                if (u && u != l->locked && u->list == l->list && fn_8012b0ac(l, u, 144.0f)) {
                    fn_80125968(l, u, 1, l->player->near_dist[i]);
                    return;
                }
            }
        }
    } else {
        l->timer = l->timer - l->pad->dt;
        if (l->timer <= 0.0f) {
            l->timer = 1.0f;
            l->f74.b6 = 1;
        }
    }
    if (l->locked == 0 && l->pad->f128.b3) {
        Pad *p = l->pad;
        f32 d;
        f32 best;
        Target *bt;
        Target *u;
        p->f128.b4 = 1;
        best = 1e30f;
        bt = 0;
        p->f128.b3 = 0;
        for (u = l->list->first; u; u = u->next) {
            Player *pl = l->player;
            f32 dx, dy, dz;
            dy = pl->y - u->y;
            dz = pl->z - u->z;
            dx = pl->x - u->x;
            d = dx * dx + dy * dy + dz * dz;
            if (d < best && u != l->locked && fn_8012b0ac(l, u, d)) {
                best = d;
                bt = u;
            }
        }
        if (bt) fn_80125968(l, bt, 1, best);
        l->pad->f128.b4 = 0;
    }
}
