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

typedef struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits;
typedef struct Moves { char p0[0xc]; void *anim[0x184]; } Moves;
typedef struct Gfx { char p0[0x65]; Bits f65; } Gfx;
typedef struct Model { char p0[0x108]; Gfx *gfx; } Model;
typedef struct Chr {
    char p0[6];
    u16 id;
    char p8[0x14 - 8];
    f32 x;
    char p18[4];
    f32 z;
    char p20[0x188 - 0x20];
    Moves *moves;
    char p18c[0x233 - 0x18c];
    Bits f233;
    char p234[0x34c - 0x234];
    int state;
    char p350[2];
    Bits f352;
    char p353[0x548 - 0x353];
    Model *model;
    char p54c[0x5d0 - 0x54c];
    Bits f5d0;
} Chr;
typedef struct Player {
    char p0[0x14];
    f32 x;
    char p18[4];
    f32 z;
    char p20[0xc4 - 0x20];
    int mode;
    char pc8[0x1ac - 0xc8];
    int sub;
    char p1b0[0x450 - 0x1b0];
    char controller[0xb4];
} Player;
typedef struct Grab {
    char p0[0x2c];
    Player *pl;
    char p30[0xf8 - 0x30];
    Chr *victim;
    int victim_id;
    Chr *last;
    char p104[0x10c - 0x104];
    f32 range2;
    char p110[0x11c - 0x110];
    u32 mode;
} Grab;

u8 Path_IsCharacterBlocked(void *a, Chr *c);
void GrabModule_SetState(Grab *g, u32 mode);

static inline u8 is_busy(Chr *c)
{
    u8 r = 0;
    if (c->f5d0.b10 || c->state == 2 || c->state == 4 || c->f233.b80) r = 1;
    return r;
}

static inline u8 is_ready(Chr *c)
{
    u8 r = 0;
    if (c->f352.b40 && c->f352.b20) r = 1;
    return r;
}

static inline void set_victim(Grab *g, Chr *c)
{
    g->victim = c;
    if (c) g->victim_id = c->id;
}

u8 GrabModule_TryVictim(Grab *g, Chr *c)
{
    Player *pl;
    int k;
    if (c && !is_busy(c) && is_ready(c) && (c != g->last || g->pl->mode == 9)) {
        pl = g->pl;
        switch (pl->mode) {
        case 0x2f:
            k = 0xe0;
            break;
        case 0x2e:
        case 0x30:
            k = 0xdf;
            break;
        case 9:
            if (pl->sub == 0x45 || pl->sub == 0x44) {
                k = 0xe2;
            } else if (pl->sub == 0x47 || pl->sub == 0x46) {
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
        if (c->moves->anim[k]) {
            f32 dz = pl->z - c->z;
            f32 dx = pl->x - c->x;
            if (dx * dx + dz * dz < g->range2 && !Path_IsCharacterBlocked(pl->controller, c)) {
                set_victim(g, c);
                if (g->victim->model) g->victim->model->gfx->f65.b02 = 1;
                GrabModule_SetState(g, 1);
                return 1;
            }
        }
    }
    return 0;
}
