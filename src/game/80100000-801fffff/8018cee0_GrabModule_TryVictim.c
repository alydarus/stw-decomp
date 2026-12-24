/* GrabModule_TryVictim @ 8018cee0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8008a93c reads the owner from the controller at +0x450 (include/include/dismount_801d7644.h).
   AI-generated. Clean rewrite of the catalogued pseudo-C (gotos, raw offsets). Grab test: the character must
   exist, not be busy (bit 0x10 of +0x5d0, state 2 or 4, bit 0x80 of +0x233) and be ready (bits 0x40 and 0x20
   of +0x352), and must not be the last victim unless the player is in mode 9. The player's mode picks the grab
   animation slot (0xdf..0xe4, mode 9 by sub-mode 0x44..0x47); the slot must exist, the squared distance on x/z
   must be below the range at +0x10c and Path_IsCharacterBlocked must not block it. Then the victim and its id (+0x6) are
   stored by an inline setter (null test kept by the DOL at 8018d06c), its model's bit 0x02 at +0x65 is set and
   GrabModule_SetState(g, 1) starts the grab. The two u8 predicates are inlines (li 0 / li 1 + clrlwi.). Skeleton animation pointers fill +0x0c..+0x61b.
   8008a93c reads the owner pointer at +0x8c of the player subobject; 8018d4f4 sets grab+0x11c. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Skeleton { char p0[0xc]; void *anim[0x184]; } Skeleton;
typedef struct SteeringHelper { char p0[0x65]; Bits8 f65; } SteeringHelper;
typedef struct Grab {
    char p0[0x2c];
    Character *pl;
    char p30[0xf8 - 0x30];
    Character *victim;
    int victim_id;
    Character *last;
    char p104[0x10c - 0x104];
    f32 range2;
    char p110[0x11c - 0x110];
    u32 mode;
} Grab;

u8 Path_IsCharacterBlocked(void *a, Character *c);
void GrabModule_SetState(Grab *g, u32 mode);

static inline u8 is_busy(Character *c)
{
    u8 r = 0;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 4 || c->flags233.b0) r = 1;
    return r;
}

static inline u8 is_ready(Character *c)
{
    u8 r = 0;
    if (c->health.flags42.b1 && c->health.flags42.b2) r = 1;
    return r;
}

static inline void set_victim(Grab *g, Character *c)
{
    g->victim = c;
    if (c) g->victim_id = c->uid;
}

u8 GrabModule_TryVictim(Grab *g, Character *c)
{
    Character *pl;
    int k;
    if (c && !is_busy(c) && is_ready(c) && (c != g->last || g->pl->char_type == 9)) {
        pl = g->pl;
        switch (pl->char_type) {
        case 0x2f:
            k = 0xe0;
            break;
        case 0x2e:
        case 0x30:
            k = 0xdf;
            break;
        case 9:
            if (pl->anim.clip_id == 0x45 || pl->anim.clip_id == 0x44) {
                k = 0xe2;
            } else if (pl->anim.clip_id == 0x47 || pl->anim.clip_id == 0x46) {
                k = 0xe3;
            } else {
                k = 0xe1;
            }
            break;
        case 0x34:
            k = 0xe4;
            break;
        default:
            k = 0;
            break;
        }
        if (c->anim.skeleton->anim[k]) {
            f32 dz = pl->pos.z - c->pos.z;
            f32 dx = pl->pos.x - c->pos.x;
            if (dx * dx + dz * dz < g->range2 && !Path_IsCharacterBlocked(&pl->path, c)) {
                set_victim(g, c);
                if (g->victim->combat_mgr) g->victim->combat_mgr->steering->f65.b6 = 1;
                GrabModule_SetState(g, 1);
                return 1;
            }
        }
    }
    return 0;
}
