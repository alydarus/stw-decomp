/* Act90_KilledToStone_ctor @ 80099e80  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Act90_KilledToStoneFP9Character */
/* Field names: landed, frozen as in 8009a1b8 */
/* Character fields from character_generated.h, skeleton_generated.h; ground as in 800431b0. */
/* Name (gama20000, PR 180): stores the id 0x90 and installs the class table 8031b718 of Act90_KilledToStone (destructor 8009a0e4). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Order { char p[0x54]; struct Bits8 flags54; } Order;
typedef struct R { char p[0x1c]; float height; } R;    /* bone matrix: the y of its place */
typedef struct Skeleton { char p0[0x4]; int bone_count; char p8[0x61c]; u8 bone_map[0x23]; } Skeleton;
struct Act90_KilledToStone : Activity {
    float x10; float x14; float x18; int char_type; u8 landed; u8 frozen;
    Act90_KilledToStone(Character *p);
    virtual void d0();
};
extern char D_80311958[];
extern char D_8031b718[];
extern char D_80358f58[];
extern R D_8038b59c;
extern int sda_m6630;
extern "C" void SoundSystem_PlayAt(int, void *, int);
extern "C" void Character_SetVipMode(Character *);
extern "C" void Tactics_StopAttackers(void *);
extern "C" void Character_SetAllianceGroupIfAlive(Character *, int);
extern "C" void ActiveCharacters_TurnToStone(void *, Character *);
extern "C" float fabsf_ptr(float *);
extern "C" void Character_SetInvincible(Character *, int);
extern "C" float Rng_float(int *);
/* the original reads the byte again for the later clear (second lbz 0x234 at 0x80099fac): const-pointer accessor */
static inline u8 flag234(const Character *p) { return p->flags234.b0; }
static inline R *cur(Character *p) {
    if (p->anim.skeleton == 0) return &D_8038b59c;
    {
        Skeleton *t = p->anim.skeleton;
        u8 i = t->bone_map[6];
        if (i >= t->bone_count) i = t->bone_map[0];
        return (R *)(((char *)p->anim.bone_matrices) + i * 64);
    }
}
Act90_KilledToStone::Act90_KilledToStone(Character *p) : Activity(p, 0x90) {
    float u;
    R *r;
    f2 = 0;
    f1 = 0;
    SoundSystem_PlayAt(0x43, &p->pos, 0);
    p->flags236.b2 = 1;
    p->flags236.b5 = 1;
    p->state30c.b6 = 1;
    p->order_next->flags54.b3 = 1;
    x10 = 0.0f;
    x14 = 0.0f;
    if (flag234(p)) {
        p->flags233.b7 = 1;
    } else if (p->flags233.b7) {
        p->vel.x = 0.0f;
        p->vel.z = 0.0f;
        p->vel.w = u;
    } else {
        p->flags234.b0 = 0;
    }
    char_type = p->char_type;
    if (p->char_type == 0) {
        Character_SetVipMode(p);
        Tactics_StopAttackers(&p->health);
    } else if (p->flags233.b1) {
        Character_SetAllianceGroupIfAlive(p, 0x15);
    }
    p->flags23a.b6 = 1;
    ActiveCharacters_TurnToStone(D_80358f58, p);
    frozen = 0;
    r = cur(p);
    {
        float d = r->height - p->ground_y;
        if (fabsf_ptr(&d) < 0.6f) {
            landed = 1;
            p->flags234.b1 = 1;
            Character_SetInvincible(p, 1);
        } else {
            landed = 0;
            p->flags234.b1 = 0;
        }
    }
    x18 = Rng_float(&sda_m6630);
}
