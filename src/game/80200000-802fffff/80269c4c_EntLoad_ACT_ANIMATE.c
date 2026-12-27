/* EntLoad_ACT_ANIMATE @ 80269c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ACT_ANIMATE - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* stop_on_leave is the word at +0x88 and facing_entity_id the one at +0x8c (they were the other way round here): 80033b88 keeps the first as a flag at +0x62, which 80033ff4 tests, and
 * 80033ed8 looks an entity up by the second (+0x74); in the level files the first is 0 or 1 and the second an entity number. */
/* GC 80269c4c calls 80033b88 (__ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii). See the type switch at 80067ad0. */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Y { char p[0x1c]; int char_type; } Y;
typedef struct X { char p[0x80]; Y *group; } X;
typedef struct M { char p[0xc]; X **entities; } M;
typedef struct D { char p[0x18]; float yaw; char p1c[0x1c]; int spawn_point; int squad_filter; char reaction_codes[0x18]; char reaction_params[0x18]; u32 anim; int counted, limit, sets_move_goal, unread_80, turn_first, stop_on_leave, facing_entity_id; } D;
typedef struct N { char p[0x50]; int squad_filter; } N;
extern char D_8030daf8[];
extern char D_8033e328[];
extern char *D_8031ca1c[];
extern char **sda_m7788;
extern short AnimSlot_FromScriptNumber(u32);
extern void Debug_Printf(const char *, ...);
extern int BattleTable_AddAnimFile(int, short);
extern void *Memory_Alloc(u32, void *, char *, int, int);
extern N *__ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii(void *, int, int, int, int, int, int, float, int, int);
extern void Ent_CHARACTER_add_order(X *, N *);
extern void Order_SetReactions(N *, char *, char *);
N *EntLoad_ACT_ANIMATE(M *m, D **pd) {
    D *d = *pd;
    X *x = m->entities[d->spawn_point];
    int y = x->group->char_type;
    short k = AnimSlot_FromScriptNumber(d->anim);
    int t;
    int stop;
    void *mem;
    N *n;
    if (d->anim >= 0x33 && d->anim <= 0x3c) Debug_Printf(D_8030daf8 + 0x1da, d->spawn_point, D_8031ca1c[y], sda_m7788[k]);
    t = 0x8e;
    if (k) t = BattleTable_AddAnimFile(y, k) - 0xdd;
    stop = d->stop_on_leave;
    n = (N *)Memory_Alloc(sizeof(Ent_ACT_ANIMATE), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (n) n = __ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii(n, t, (u8)(d->counted != 0), d->limit, (u8)(d->sets_move_goal != 0), (u8)(d->unread_80 != 0), (u8)(d->turn_first != 0), d->yaw, d->facing_entity_id, stop);
    n->squad_filter = d->squad_filter;
    Ent_CHARACTER_add_order(x, n);
    Order_SetReactions(n, d->reaction_codes, d->reaction_params);
    return n;
}
