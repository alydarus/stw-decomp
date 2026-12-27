/* 801dded4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2c_SSSweepAttack_apply_hit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner and id of the activity as in gc_types.h; the character fields are named as in character_generated.h
   and health_generated.h; the combat manager by its use in 801e3e8c (message ring, frame time, modules); the
   character fields are named as in character_generated.h and health_generated.h; the character fields are named as
   in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct G { char p0[8]; Character *character; char pc[POOL_AT(0x4aa) - 0xc]; u16 x4aa; } G;
typedef struct O { char p0[4]; Character *owner; char p8[8]; u32 x10; f32 x14; } O;
extern G D_80358f58;
extern u32 D_8038ca98[];
extern s8 sda_m6830;
extern int sda_m6834;
extern char D_80302ac0[];
extern void Tactics_NotifyAttackAllowed(char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803028f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void qfree(MsgRing *q, int k) {
    int i;
    for (i = 0; i < 10; i++) {
        MsgSlot *e = &q->slot[i];
        if (!e->is_free && e->type == k) {
            e->is_free = 1;
            e->type = 1;
            e->flag = 0;
            q->live--;
            break;
        }
    }
}
static inline MsgSlot *qalloc(MsgRing *q, int k) {
    s8 i = q->write;
    s8 st = i;
    do {
        MsgSlot *s = &q->slot[i];
        if (s->is_free) {
            s->is_free = 0;
            s->flag = 0;
            s->listeners = 0;
            s->type = k;
            q->live++;
            q->write = i + 1;
            if (q->write == 10) q->write = 0;
            return s;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != st);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    Debug_FlushPrint_stub();
    return 0;
}
extern void *sda_m62a8;
extern char D_803af484[];
extern char D_803d6c24[];
extern void Activities_StartImpactAnimFrom(ActivityData *, Character *, int, int, int);
extern void Activities_StartImpactInAirFrom(ActivityData *, Character *, int, int);
extern void PowerState_spend_power(void *, int);
extern void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern void Ares_FlareEffect0(void *, int);
extern void SoundSystem_PlayAt(int, char *, int);
extern void Plasma_StartShieldBolt(char *, Character *, Character *);
void Act2c_SSSweepAttack_apply_hit(ActivityData *o, Character *q) {
    CombatManager *l;
    ActivityData *b = &q->activity.data;
    o->owner->flags5d0.b3 = 0;
    q->activity.data.flags.half.f1 = 1;
    q->activity.data.flags.half.f4 = 1;
    q->activity.data.flags.half.f11 = 1;
    if (!q->flags234.b0) Activities_StartImpactAnimFrom(b, o->owner, 3, 4, 0);
    else Activities_StartImpactInAirFrom(b, o->owner, 4, 0);
    PowerState_spend_power(q->power, 0x19);
    PowerState_spend_power(o->owner->power, 100);
    if (q->char_type == 0x34) {
        if (sda_m62a8) {
            SoundEvents_PlayOnCharacter(D_803af484, 0x8e, q);
            Ares_FlareEffect0(sda_m62a8, 0x28);
        }
    } else if (q->char_type != 0x1f && q->char_type != 0x11) {
        SoundSystem_PlayAt(0x41, (char *)&q->pos, 0);
        Plasma_StartShieldBolt(D_803d6c24, q, o->owner);
    }
    l = q->combat_mgr;
    if (l && l->active) {
        char *m = (char *)l;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x1000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        s->flag = 1;
    }
}
