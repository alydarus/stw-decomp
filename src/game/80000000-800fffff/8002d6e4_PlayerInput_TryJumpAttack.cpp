/* PlayerInput_TryJumpAttack @ 8002d6e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. If the fighter is in state 0x37 and fn_80040be4 says no, checks the first id of the brain's list
   against two flag tables; on success aims a unit z vector by the fighter's yaw, asks Character_FindEnemyInDirection for a target
   within 10 and drops it unless it stands no higher (kinds 0x3f/0x48 may stand up to 2 higher), sets three move
   bits and moves toward the target or toward the fighter's own ground point.
   Evidence: the DOL keeps the x of (0,0,1) in f31 across `bl cos`/`bl sin` (802d17a8/802d1d10) and reloads x from
   the stack for the new x: the rot_y shape of the matched 800273e0 (x kept before the calls). The second read of
   the fighter height goes through a const inline; written directly it gives 140/141 words.
   Constants checked in the DOL: 0.0, 1.0, 10.0, 2.0 (r2-0x7cf8/-0x7cdc/-0x7cc0/-0x7ca8).
   At 80054428 the target search indexes the exclusion list (r6) up to the byte count in r7.
   Both movement callees read the dispatch pointer at +0x0c and the owner at +0x80 of the receiver. */
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct Bits { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    void spin_y(f32 yaw) {
        f32 c, x0, s;
        x0 = x;
        c = cosf(yaw);
        s = sinf(yaw);
        x = x * c + z * s;
        z = x0 * -s + z * c;
    }
};
struct Rec { u8 flags; char p1[0xb]; };
struct IdList { int *ids; int last; };
struct Brain { IdList *list; };
struct Fighter;
struct Movement {
    Bits move0, move1;
    char p2[6];
    int state;
    void *dispatch;
    char p10[0x70];
    Fighter *owner;
};
struct Fighter {
    char p0[0x14];
    Vec4 pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0xc4 - 0x54];
    int kind;
    char pc8[0x224 - 0xc8];
    f32 ground;
    char p228[0x24c - 0x228];
    Movement moves;
};
struct Ctl {
    char p0[0x20];
    Fighter *f;
    char p24[0x58 - 0x24];
    Brain *brain;
};

extern "C" {
extern Rec D_80385940[];
extern Rec D_80385970[];
u8 fn_80040be4(void *);
Fighter *Character_FindEnemyInDirection(Fighter *f, Vec4 *dir, u8 skip, Fighter **exclude, u8 count, f32 range);
void Activities_StartJumpAttackTarget(Movement *m, Fighter *t, int k);
void Activities_StartJumpAttackPoint(Movement *m, Vec4 *at, int k);
u8 PlayerInput_TryJumpAttack(Ctl *o);
}

static inline f32 height_of(const Fighter *f) { return f->pos.y; }

u8 PlayerInput_TryJumpAttack(Ctl *o)
{

    u8 ok;
    Fighter *t;
    IdList *l;
    if (o->f->moves.state == 0x37 && !fn_80040be4(o->f)) {
        l = o->brain->list;
        if (l->last >= 0) {
            int k = *l->ids;
            ok = 0;
            if ((D_80385970[k].flags & 1) && !(D_80385940[k].flags & 1))
                ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            Vec4 ahead(0.0f, 0.0f, 1.0f);
            ahead.spin_y(o->f->yaw);
            t = Character_FindEnemyInDirection(o->f, &ahead, 1, 0, 0, 10.0f);
            if (t && t->pos.y >= o->f->pos.y) {
                if (t->kind == 0x3f || t->kind == 0x48) {
                    if (t->pos.y >= 2.0f + height_of(o->f))
                        t = 0;
                } else {
                    t = 0;
                }
            }
            Fighter *f = o->f;
            f->moves.move0.a1 = 1;
            f->moves.move0.a4 = 1;
            f->moves.move1.a3 = 1;
            if (t) {
                Activities_StartJumpAttackTarget(&o->f->moves, t, 0x41);
            } else {
                Fighter *g = o->f;
                Vec4 at;
                at = g->pos;
                at.y = g->ground;
                Activities_StartJumpAttackPoint(&g->moves, &at, 0x41);
            }
            return 1;
        }
    }
    return 0;
}
